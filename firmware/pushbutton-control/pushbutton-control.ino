unsigned long previousMillis = 0; 
void setup() {
  Serial.begin(115200);
  Serial.println("Dog shelter system started");
  pinMode(19, OUTPUT);
pinMode(18, INPUT_PULLUP);
}

void loop() {
  unsigned long currentMillis = millis();
  const long interval = 2000;
  if (currentMillis - previousMillis >= interval){
  previousMillis  = currentMillis;
  Serial.println("time ");
  Serial.println(currentMillis);
  Serial.println("monitoring temperature... ");
  }
  int buttonState = digitalRead(18);
  if (buttonState == LOW){
  digitalWrite(19, HIGH); 
  } else { 
    digitalWrite(19, LOW );
 }
}
