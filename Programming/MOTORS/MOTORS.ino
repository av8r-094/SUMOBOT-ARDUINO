void setup() {
  // put your setup code here, to run once:
  pinMode(5,  OUTPUT); //PWMB
  pinMode(6,  OUTPUT); //PWMA
  pinMode(A0,  OUTPUT); //AIN2
  pinMode(A1,  OUTPUT); //AIN1
  pinMode(A2,  OUTPUT); //BIN1
  pinMode(A3,  OUTPUT); //BIN2
}

void Frwd() {
  digitalWrite(A0, LOW);
  digitalWrite(A1, HIGH);
  digitalWrite(A2, HIGH);
  digitalWrite(A3, LOW);

  analogWrite(5, 50);
  analogWrite(6,50);
}
void Bkwd() {
  digitalWrite(A0, HIGH);
  digitalWrite(A1, LOW);
  digitalWrite(A2, LOW);
  digitalWrite(A3, HIGH);

  analogWrite(5, 50);
  analogWrite(6,50);
}
//void Left(deg){ this is to be made for turning with an input in degrees, still figuring out calculations
  //short time=deg*
  //digitalWrite(A0, HIGH);
  //digitalWrite(A1, LOW);
  //digitalWrite(A2, HIGH);
  //digitalWrite(A3, LOW);
//}

void loop() {
  // put your main code here, to run repeatedly:
  Frwd();
  delay(500);
  Bkwd();
  delay(100);

}
