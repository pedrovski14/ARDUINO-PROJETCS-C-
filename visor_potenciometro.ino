// Display Cátodo - Conexão GND - 1 Liga 0 Desliga
// Display Anodo - Conexão 5v - 0 Liga 1 Desliga

int potenciometro = 0;
int on = 1;
int off = 0;
int pino = A0;

void setup(){
 for(int i = 13; i >= 7; i--){
    pinMode(i, OUTPUT);
  }
  //pinMode(13, OUTPUT);
  pinMode(A0, INPUT);
  Serial.begin(9600);
 
}
void loop(){  
  potenciometro = analogRead(pino);
  digitalWrite(13, 0);
  if (potenciometro < 100) {
    zero();
  } else if (potenciometro >= 100 && potenciometro < 200 ) {
    um();
  } else if (potenciometro >= 200 && potenciometro < 300) {
    dois();
  } else if (potenciometro >= 300 && potenciometro < 400) {
    tres();
  
  
  } else {
    nove();
  }
}
// CATODO -> 1 LIGA e 0 DESLIGA
// a pino 13
// b pino 12
// c pino 11
// d pino 10
// e pino 9
// f pino 8 
// g pino 7


void zero(){
  digitalWrite(13, on);
  digitalWrite(12, on);
  digitalWrite(11, on);
  digitalWrite(10, on);
  digitalWrite(9, on);
  digitalWrite(8, on);
  digitalWrite(7, off);
}
void um(){
  digitalWrite(13, off);
  digitalWrite(12, on);
  digitalWrite(11, on);
  digitalWrite(10, off);
  digitalWrite(9, off);
  digitalWrite(8, off);
  digitalWrite(7, off);
}

void dois(){
  digitalWrite(13, on);
  digitalWrite(12, on);
  digitalWrite(11, off);
  digitalWrite(10, on);
  digitalWrite(9, on);
  digitalWrite(8, off);
  digitalWrite(7, on)
}
void tres(){
	digitalWrite(10, 0;
}


void nove(){
	digitalWrite(10, 0);
}
