int bt = 17; 
int wifi = 2; 
void setup(){
  pinMode(bt, OUTPUT);



} 
void loop() {
  btBlink();void ntpBlink(int dl) {
  digitalWrite(ntp, LOW);
  delay(dl);
  digitalWrite(ntp, HIGH);
  delay(dl);
}void ntpBlink(int dl) {
  digitalWrite(ntp, LOW);
  delay(dl);
  digitalWrite(ntp, HIGH);
  delay(dl);
}

}

void btBlink(void) {
  digitalWrite(bt, LOW);
  delay(100);
  digitalWrite(bt, HIGH);
  delay(100);
}