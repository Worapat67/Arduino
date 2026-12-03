int ldr = 36;
int bt = 17;
void setup() {
  Serial.begin(115200);
  pinMode(ldr, INPUT);
  pinMode(bt, OUTPUT);
}

void loop() {
  int adc = readADC();
  Serial.println(adc);
  btBlink(adc);
  
}

int readADC(void) {
  int adc = analogRead(ldr);
  return adc;
}
void btBlink(int dl) {
  digitalWrite(bt, LOW);
  delay(dl);
  digitalWrite(bt, HIGH);
  delay(dl);
}