# Junção p-n, ao vivo

Simulador interativo da junção p-n, feito como material de apoio da aula
**“Semicondutores: estrutura de bandas (gap direto e indireto), dopagem e propriedades de transporte em junções”**.

**Abrir:** https://andersonphysics.github.io/Juncao_PN/

## O que dá para fazer

- **Diagrama de bandas com os portadores.** Elétrons e buracos se movem com agitação térmica, atravessam a barreira em polarização direta, são arrastados pelo campo na depleção e se recombinam (com emissão de luz no GaAs, de gap direto; como calor no Si e no Ge, de gap indireto). Com a luz ligada, os fótons criam pares que o campo separa.
- **Curva J–V** em escala linear ou logarítmica, com V<sub>oc</sub>, o retângulo de potência máxima e o fator de forma da célula solar.
- **ρ(x) e ℰ(x)** na aproximação de depleção, com V<sub>bi</sub>, W, x<sub>p</sub>, x<sub>n</sub>, |ℰ<sub>max</sub>|, n<sub>i</sub> e J<sub>0</sub>.
- **Bancada de LEDs:** quatro LEDs (940, 630, 525 e 470 nm); a tensão de limiar contra a frequência dá uma reta de inclinação h/q.
- **Sua medida:** digite as tensões de limiar medidas com LEDs de verdade (e o λ de cada um). A reta, o h e a diferença para o valor aceito saem na hora, no mesmo gráfico do modelo. As medidas ficam salvas no navegador.
- **Prevejam e provem:** seis desafios para responder antes de testar no simulador.

## Roteiro de atividades

**Abrir:** https://andersonphysics.github.io/Juncao_PN/atividades.pdf

O roteiro tem duas partes. A primeira usa este simulador (três exercícios). A segunda é o **Planck LED Lab**: medir a constante de Planck com LEDs e um Arduino, numa montagem manual (potenciômetro) ou automática (PWM + filtro RC), com três perguntas. Os códigos, com lacunas para completar, estão em [`arduino/`](arduino/):

- [`planck_A_manual.ino`](https://andersonphysics.github.io/Juncao_PN/arduino/planck_A_manual.ino) (montagem A)
- [`planck_B_automatica.ino`](https://andersonphysics.github.io/Juncao_PN/arduino/planck_B_automatica.ino) (montagem B)

## Modelo

Junção abrupta ideal, aproximação de depleção, estatística de Boltzmann e diodo longo de Shockley (sem geração e recombinação na depleção, sem ruptura). Parâmetros típicos de livro-texto para Si, Ge e GaAs; E<sub>g</sub>(T) pela fórmula de Varshni e N<sub>c</sub>, N<sub>v</sub> ∝ T<sup>3/2</sup>. Na animação, as posições estão fora de escala e as quantidades de partículas e as taxas de travessia estão em escala logarítmica; os números e a curva J–V vêm do modelo. A bancada de LEDs é um modelo didático com energias de fóton típicas.

Arquivo único (`index.html`), sem dependências além de uma fonte do Google Fonts; funciona também aberto localmente, sem internet.
