# Monitor de ambiente com Arduino Uno

Natália Syperreck Rodrigues

Atividade prática de Sistemas Embarcados

[Assistir ao vídeo demonstrativo](circuito.mp4)


## Objetivo

Monitorar a luminosidade, o movimento e a temperatura de um ambiente. O Arduino usa um LED como luz de apoio no escuro e como sinal de movimento. Um buzzer piezo emite um alerta quando a temperatura chega a 35 °C.

**Exemplo prático:** imagine uma garagem à noite. Quando escurece, o LED acende para ajudar a enxergar. Se alguém passar pela entrada, o sensor de movimento faz o LED piscar enquanto detecta a passagem. Já se a garagem esquentar e chegar a 35 °C, o buzzer apita para avisar.


## Componentes

| Tipo | Componentes |
|---|---|
| Microcontrolador | 1 Arduino Uno R3 |
| Sensores | 1 LDR, 1 TMP36 e 1 sensor de movimento PIR |
| Atuadores | 1 LED vermelho e 1 buzzer piezo |
| Montagem | 1 protoboard, 1 resistor de 1 kΩ, 1 resistor de 10 kΩ e jumpers |

![Componentes utilizados no projeto](img/componentes.png)


## Funcionamento

- **Luminosidade:** sem movimento, o LED fica aceso quando a leitura do LDR está abaixo de 350 e apaga quando a leitura chega a 350 ou mais. Esse valor é a leitura analógica do Arduino, em uma escala de 0 a 1023.
- **Movimento:** o LED pisca enquanto o PIR detecta movimento. Quando a detecção termina, o LED volta a seguir a luminosidade.
- **Temperatura:** o buzzer emite bipes a partir de 35 °C e para quando a temperatura cai abaixo desse limite. O alerta de calor funciona independentemente da luz e do movimento.

O Monitor Serial, configurado em 9600 baud, mostra a temperatura, a leitura do LDR, o estado do PIR e o estado dos atuadores.

## Esquema de montagem

| Componente | Ligação no Arduino Uno |
|---|---|
| Alimentação da protoboard | 5 V no trilho positivo e GND no trilho negativo |
| LDR | Um terminal em 5 V e o outro em A0. Um resistor de 10 kΩ liga A0 ao GND. |
| TMP36 | Alimentação em 5 V, saída em A1 e terra em GND. |
| PIR | Alimentação em 5 V, saída em D2 e terra em GND. |
| LED | Ânodo ligado a D8 por um resistor de 1 kΩ e cátodo ligado ao GND. |
| Buzzer piezo | Terminal positivo em D9 e terminal negativo em GND. |

[Ver esquema elétrico em PNG](img/esquema.png)


## Montagem no Tinkercad

![Circuito do monitor de ambiente com os sensores e atuadores identificados](img/circuito.png)

[Abrir o circuito no Tinkercad](https://www.tinkercad.com/things/63P5L97fpBw-alarme-de-ambiente-pratica?sharecode=SjjvchsrDv1OCV_0ZGztlU0kl7xZMl-ElMhwjT7KLBk)


## Custo estimado

O custo estimado da montagem física é de **R$ 120**, considerando a placa, os sensores, os atuadores, a protoboard, os resistores e os jumpers.