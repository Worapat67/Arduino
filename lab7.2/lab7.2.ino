int bt = 17; 
int wifi = 2; 
void setup(){
  pinMode(bt, OUTPUT);
  pinMode(wifi, OUTPUT);


} 
void loop() {
  btBlink();
  wifiBlink();  
}

void btBlink(void) {
  digitalWrite(bt, LOW);
  delay(1000);
  digitalWrite(bt, HIGH);
  delay(1000);
}
void wifiBlink(void) {
  digitalWrite(wifi, LOW);
  delay(1000);
  digitalWrite(wifi, HIGH);
  delay(1000);
}