#define red 9
#define yellow 11 
#define green 10



const int trig = 1;
const int echo = 2;
float duration, distance;
void setup() {
  // put your setup code here, to run once:
  pinMode(red, OUTPUT); 
  pinMode(yellow, OUTPUT); 
  pinMode(green, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(trig, OUTPUT); 
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trig, 0);
  delayMicroseconds(2);
  digitalWrite(trig, 1);
  delayMicroseconds(10);
  digitalWrite(trig, 0);

  duration = pulseIn(echo, 1);
  distance = ((duration * 0.0343)/2);

  if(distance <= 5){
    digitalWrite(red, 0);
    digitalWrite(yellow, 0);
    digitalWrite(green, 1);
   }else if(distance > 5 && distance <= 10){
    digitalWrite(red, 0);
    digitalWrite(yellow, 1);
    digitalWrite(green, 0);
  }else{
    digitalWrite(red, 1);
    digitalWrite(yellow, 0);
    digitalWrite(green, 0);
  }

  delay(100);
}
