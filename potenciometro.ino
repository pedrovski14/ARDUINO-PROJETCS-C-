int led  = 12; 
int led2 = 11; 
int led3 = 10;
int potenciometro = 0; 

void setup(){ 
 
  pinMode(led, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  pinMode(A0, INPUT);
}

void loop(){ // incia o void loop
 
potenciometro = analogRead(A0);

  if (potenciometro >= 20 ){ 
    digitalWrite(led, HIGH);
  } else { // Se não 
    digitalWrite(led, LOW); 
  }
  
  if (potenciometro >= 512 ){ 
    digitalWrite(led2, HIGH); 
  } else {
    digitalWrite(led2, LOW); 
  }
  
  if (potenciometro >= 900 ){ 
    digitalWrite(led3, HIGH); 
  } else {
      digitalWrite(led3, LOW); 
  }

}

 


