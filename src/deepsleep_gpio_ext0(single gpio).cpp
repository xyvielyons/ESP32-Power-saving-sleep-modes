#include <Arduino.h>
#include <esp_sleep.h>

#define WAKEUP_PIN GPIO_NUM_25

void setup() {
  Serial.begin(9600); // Use a higher, consistent baud rate
  delay(1000);          // Let serial stabilize
  pinMode(WAKEUP_PIN,INPUT_PULLUP);

  Serial.println("..........booting........");


  esp_sleep_enable_ext0_wakeup(WAKEUP_PIN,0);

  Serial.println("Going to deep sleep now until button press...");
  delay(1000); // Allow time to read messages before sleep

  esp_deep_sleep_start();
}

void loop() {
  // Nothing here
}
