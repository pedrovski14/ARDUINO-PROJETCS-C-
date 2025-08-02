const int pinoSensor = 2;
const int pinoLed = 13; 
const int pino_led = 10;
const int pinoLed2 = 2;



void setup() {
  pinMode(pinoSensor, INPUT_PULLUP);
  pinMode(pinoLed, OUTPUT);
  Serial.begin(9600);
}
void loop() {
  int leitura = digitalRead(pinoSensor);
  Serial.println(leitura);

  if (leitura == LOW){
  digitalWrite(pinoLed, HIGH);
} else {
  digitalWrite(pinoLed, LOW);
  }

  delay(100);
  }