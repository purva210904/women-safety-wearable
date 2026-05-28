void setup() {
pinMode(2, INPUT);
Serial.begin(9600);
}

void loop() {
int buttonState = digitalRead(2);

if(buttonState == HIGH) {
Serial.println("Emergency Alert Sent!");
}

delay(1000);
}
