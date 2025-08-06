#define led 9
#define buzzer 2
void setup() {
  // put your setup code here, to run once:
  pinMode(led, OUTPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int light = analogRead(A3);

  if(light <= 500){
    digitalWrite(led, 1);
    digitalWrite(buzzer, 1);
  }else{
    digitalWrite(led, 0);
    digitalWrite(buzzer, 0);
  }

}
