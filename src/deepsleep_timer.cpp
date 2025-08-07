#include <Arduino.h>
#include <esp_sleep.h>

void setup() {
  Serial.begin(9600); // Use a higher, consistent baud rate
  delay(1000);          // Let serial stabilize

  Serial.println("Setting timer for 10 seconds...");
  esp_sleep_enable_timer_wakeup(10 * 1000000ULL); // 10s

  Serial.println("Going to deep sleep now...");
  delay(1000); // Allow time to read messages before sleep

  //Go to deep sleep
  esp_deep_sleep_start();
}

void loop() {
  // Nothing here
}
