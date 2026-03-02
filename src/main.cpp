#include <Arduino.h>

#define LED_PIN 2

void TaskLEDControl(void *pvParameters) {
  pinMode(LED_PIN, OUTPUT);
  int ledState = 0;

  while (1) {
    if (ledState == 0) {
      digitalWrite(LED_PIN, HIGH);
    } else {
      digitalWrite(LED_PIN, LOW);
    }

    ledState = 1 - ledState;

    vTaskDelay(2000); 
  }
}

void setup() {
  Serial.begin(115200);
  xTaskCreate(TaskLEDControl, "LED Control", 2048, NULL, 2, NULL);
}

void loop() {
   Serial.println("Hello Custom Board");
  delay(1000);
}