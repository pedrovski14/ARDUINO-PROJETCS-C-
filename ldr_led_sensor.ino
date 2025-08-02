const int pinoSensorIR = 2; // Sensor IR ligado ao pino digital 2
const int pinoLED = 10;      // LED ligado ao pino digital 8

void setup() {
  pinMode(pinoSensorIR, INPUT_PULLUP); // Ativa resistor pull-up interno
  pinMode(pinoLED, OUTPUT);            // LED como saída
  Serial.begin(9600);                  // Para monitorar os valores (opcional)
}

void loop() {
  int leitura = digitalRead(pinoSensorIR); // Lê o estado do sensor IR

  if (leitura == LOW) {  // Objeto detectado (sensor ativado)
    digitalWrite(pinoLED, HIGH); // Acende o LED
    Serial.println("Objeto detectado!");
  } else {
    digitalWrite(pinoLED, LOW);  // Apaga o LED
    Serial.println("Nada detectado.");
  }

  delay(100); // Pequeno atraso para estabilidade
}