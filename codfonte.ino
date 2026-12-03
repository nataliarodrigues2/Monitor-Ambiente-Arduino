// Monitor de ambiente: luz de apoio, sinal de movimento e alerta termico.
const byte LED = 8;
const byte PIEZO = 9;
const byte PIR = 2;
const int LIMITE_LUZ = 350;
const float LIMITE_CALOR = 35.0;

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(PIEZO, OUTPUT);
  pinMode(PIR, INPUT);
  Serial.begin(9600);
}

void loop() {
  int luz = analogRead(A0);
  float temperatura = (analogRead(A1) * 5.0 / 1023.0 - 0.5) * 100.0;
  bool escuro = luz < LIMITE_LUZ;
  bool movimento = digitalRead(PIR) == HIGH;
  bool quente = temperatura >= LIMITE_CALOR;

  // Movimento tem prioridade sobre a luz fixa do ambiente escuro.
  bool acender = movimento ? (millis() / 250) % 2 == 0 : escuro;
  digitalWrite(LED, acender);
  if (quente) {
    tone(PIEZO, 1200, 100);
  } else {
    noTone(PIEZO);
  }

  Serial.print(temperatura, 1);
  Serial.print(" C | Luz ");
  Serial.print(luz);
  Serial.print(movimento ? " | PIR ativo" : " | PIR livre");
  Serial.print(movimento ? " | LED pisca" : (escuro ? " | LED aceso" : " | LED apagado"));
  Serial.println(quente ? " | Bipe: CALOR" : " | Silencio");
  delay(250);
}
