int led  = 12; 
int led2 = 11; 
int led3 = 10;
int potenciometro = 0; 
//bool verify = true; 

void setup(){ 
 
  pinMode(led, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  pinMode(A0, INPUT);
  //Serial.begin (9600);
 
}

void loop(){ // incia o void loop

 
potenciometro = analogRead(A0);
  Serial.print(potenciometro);
  if (potenciometro == 0)
 // if(verify) Uso do if else neste caso não seria a lógica apropriada, conseguimos ter o mesmo resultado usando uma outra lógica, mais simples. Deixando o código mais enxuto.  
{
    digitalWrite(led, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH);
    }
  if (potenciometro >= 20 ){ 
    digitalWrite(led, HIGH);
    //verify = false;
  } else { // Se não 
    digitalWrite(led, LOW); 
    //verify = true;
  }
  
  if (potenciometro >= 512){ 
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