#define Gr_led 9

void setup(){
  Serial.begin(9600);
  pinMode(A0, INPUT);
  pinMode(Gr_led, OUTPUT);
}

void loop(){
  int val = analogRead(A0);
  val = map(val, 0, 1023, 255, 0);
  analogWrite(Gr_led, val);
  delay(100);
};