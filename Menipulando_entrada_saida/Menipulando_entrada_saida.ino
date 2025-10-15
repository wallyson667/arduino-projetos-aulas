

int azulPorta = 11;
int verdePorta = 10;
int amareloPorta = 9;
int vermelhoPorta = 8;


void setup() {
  pinMode(azulPorta, OUTPUT);
  pinMode(verdePorta, OUTPUT);
  pinMode(amareloPorta, OUTPUT);
  pinMode(vermelhoPorta, OUTPUT);
}

void loop() {

  //AZUL
  digitalWrite(azulPorta, HIGH);
  delay(1000);
  digitalWrite(azulPorta, LOW);
  delay(100);

  //VERDE
  digitalWrite(verdePorta, HIGH);
  delay(100);
  digitalWrite(verdePorta, LOW);
  delay(100);

  //AMARELO
  digitalWrite(amareloPorta, HIGH);
  delay(1000);
  digitalWrite(amareloPorta, LOW);
  delay(100);

  //VERMELHO
  digitalWrite(vermelhoPorta, HIGH);
  delay(100);
  digitalWrite(vermelhoPorta, LOW);
  delay(100);

}