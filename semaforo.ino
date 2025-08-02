int vermelho=12;
int amarelo=11;
int verde=10;

void setup() {
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(vermelho, OUTPUT);
  pinMode(amarelo, OUTPUT);
  pinMode(verde, OUTPUT);
}

void loop() {
  digitalWrite(verde, HIGH);  
  delay(1000);                      
  digitalWrite(verde, LOW);
  digitalWrite(amarelo, HIGH);  
  delay(1000); 

  for(int i=0; i<=5; i++){
  digitalWrite(amarelo, LOW);
  delay(500);
  digitalWrite(amarelo, HIGH);
 delay(500);
  }  

  digitalWrite(amarelo, LOW);   
  digitalWrite(vermelho, HIGH);  
  delay(1000);                      
  digitalWrite(vermelho, LOW);   
}
