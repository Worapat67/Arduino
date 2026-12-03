int bt = 17; 
int wifi = 2;
int ntp = 15; 
int iot = 12;
void setup(){
  pinMode(bt, OUTPUT);
  pinMode(wifi, OUTPUT);
  pinMode(ntp, OUTPUT);
   pinMode(iot, OUTPUT);
} 
void loop() {
  btBlink();
  wifiBlink(); 
  ntpBlink(200); 
  iotBlink();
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

void ntpBlink(int dl) {
  digitalWrite(ntp, LOW);
  delay(dl);
  digitalWrite(ntp, HIGH);
  delay(dl);
}

void iotBlink(void) {
  digitalWrite(iot, LOW);
  delay(2000);
  digitalWrite(iot, HIGH);
  delay(2000);
}
