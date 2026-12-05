/*
  Planck LED Lab · montagem B (automática, 4 LEDs)
  Sobe o PWM nos 4 canais e guarda V_LED quando a corrente passa de I_LIMIAR.
  Monitor Serial a 115200 baud; o reset repete. Completem as 3 lacunas ???.
*/
const float VCC      = 5.00;      // meçam o pino 5V com o multímetro
const float R_SERIE  = 1000.0;    // ohms
const float I_LIMIAR = 0.5e-3;    // A: critério de "ligou" (o mesmo para todos os LEDs)
const uint8_t PINO_PWM[4] = {11, 10, 9, 3};
const uint8_t PINO_ADC[4] = {A0, A1, A2, A3};

float vLimiar[4];
bool  achou[4];

float leVolts(uint8_t pino) {
  analogRead(pino);
  long soma = 0;
  for (uint8_t k = 0; k < 16; k++) soma += analogRead(pino);
  return soma / 16.0 * VCC / 1024.0;
}

void setup() {
  Serial.begin(115200);
  for (uint8_t c = 0; c < 4; c++) {
    pinMode(PINO_PWM[c], OUTPUT);
    analogWrite(PINO_PWM[c], 0);
    achou[c] = false;
  }
  delay(1500);                                   // descarrega os capacitores
  Serial.println("Subindo a tensao nos 4 LEDs...");
  for (int d = 0; d <= 255; d++) {
    for (uint8_t c = 0; c < 4; c++) analogWrite(PINO_PWM[c], d);
    delay(40);                                   // o RC precisa de tempo para acompanhar
    float vFonte = /* ??? 1: tensão média que o PWM d entrega (d vai de 0 a 255) */ ;
    for (uint8_t c = 0; c < 4; c++) {
      float vLED = leVolts(PINO_ADC[c]);
      float i    = /* ??? 2: corrente no LED, em A */ ;
      if ( /* ??? 3: condição para registrar o limiar deste LED */ ) {
        vLimiar[c] = vLED;
        achou[c]   = true;
      }
    }
  }
  for (uint8_t c = 0; c < 4; c++) analogWrite(PINO_PWM[c], 0);
  for (uint8_t c = 0; c < 4; c++) {
    Serial.print("canal "); Serial.print(c + 1); Serial.print(": V_limiar = ");
    if (achou[c]) Serial.println(vLimiar[c], 3);
    else          Serial.println("nao acendeu");
  }
}

void loop() {}
