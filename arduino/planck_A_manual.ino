/*
  Planck LED Lab · montagem A (manual, um LED por vez)
  Monitor Serial a 115200 baud. Completem as 2 lacunas ???.
*/
const float VCC = 5.00;   // meçam o pino 5V com o multímetro e troquem este valor
const float R   = 220.0;  // resistor em série com o LED (ohms)

float leVolts(uint8_t pino) {
  analogRead(pino);                        // descarta a 1ª leitura após trocar o canal
  long soma = 0;
  for (uint8_t k = 0; k < 32; k++) soma += analogRead(pino);  // cada leitura vai de 0 a 1023
  return /* ??? 1: converta a média das leituras em volts */ ;
}

void setup() { Serial.begin(115200); }

void loop() {
  float vCursor = leVolts(A0);             // tensão no cursor do potenciômetro
  float vLED    = leVolts(A1);             // tensão sobre o LED
  float i_mA    = /* ??? 2: corrente no LED, em mA */ ;
  if (i_mA < 0) i_mA = 0;
  Serial.print("V_LED:"); Serial.print(vLED, 3);
  Serial.print(" I_mA:"); Serial.println(i_mA, 2);
  delay(250);
}
