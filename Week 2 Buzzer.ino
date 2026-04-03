int led = 10;
int buzzer = 11;
void setup()
{
  pinMode(led,OUTPUT);
  pinMode(buzzer,OUTPUT);
}
void loop()
{
  digitalWrite(led,HIGH);
  digitalWrite(buzzer,HIGH);
  delay(1000);
  digitalWrite(led,LOW);
  digitalWrite(buzzer,LOW);
  delay(1000);
}
