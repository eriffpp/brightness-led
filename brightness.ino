const int led = 3;
const int pb1 = 5;
const int pb2 = 11;


void setup(){
  pinMode(led, OUTPUT);
  pinMode(pb1, INPUT);
  pinMode(pb2, INPUT);
  digitalWrite(pb1, HIGH);
  digitalWrite(pb2, HIGH);
}
int brightness = 0;

void loop(){
  if(digitalRead(pb1) == LOW){
    brightness++;
  }
  else if(digitalRead(pb2) == LOW){
    brightness--;
  }

  brightness = constrain(brightness, 0, 255);
  analogWrite(led, brightness);
  delay(10);
}