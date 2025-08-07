// Include the necessary library
#include <ESP8266WiFi.h>

// Define the MQ2 pin
const int mq2Pin = A0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  int mq2Value = analogRead(mq2Pin);
  Serial.print("MQ2 Value: ");
  Serial.println(mq2Value);
  delay(1000);
}
