bool stop = true;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}
void loop() {
  if(!stop){
    for(int i=0; i<10; i++){
      Serial.print(i);
    }
  stop = true;
  }
}

