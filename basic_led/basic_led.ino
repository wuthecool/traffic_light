void setup() {
  // put your setup code here, to run once:
  pinMode(13,OUTPUT); // green light
  pinMode(10,OUTPUT); // yellow light
  pinMode(7,OUTPUT); // red light
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(13,HIGH);
  delay(10000);
  digitalWrite(13,LOW);

  digitalWrite(10,HIGH);
  delay(3000);
  digitalWrite(10,LOW);

  digitalWrite(7,HIGH);
  delay(10000);
  digitalWrite(7,LOW);
}
