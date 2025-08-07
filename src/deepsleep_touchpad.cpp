#include <Arduino.h>
#include <esp_sleep.h>

#define TOUCH_PIN T0
void print_wakeup_reason() {
  esp_sleep_wakeup_cause_t wakeup_reason = esp_sleep_get_wakeup_cause();

  Serial.print("Wakeup reason: ");
  switch (wakeup_reason) {
    case ESP_SLEEP_WAKEUP_EXT0 : Serial.println("EXT0"); break;
    case ESP_SLEEP_WAKEUP_EXT1 : Serial.println("EXT1"); break;
    case ESP_SLEEP_WAKEUP_TIMER : Serial.println("TIMER"); break;
    case ESP_SLEEP_WAKEUP_TOUCHPAD : Serial.println("TOUCHPAD"); break;
    case ESP_SLEEP_WAKEUP_ULP : Serial.println("ULP"); break;
    default : Serial.println("UNDEFINED"); break;
  }
}


void setup() {
  Serial.begin(9600); // Use a higher, consistent baud rate
  delay(1000);          // Let serial stabilize


  print_wakeup_reason();

  Serial.println("..........booting........");


  touchAttachInterrupt(4,NULL,40);
  Serial.println("Entering deep sleep. Touch GPIO4 to wake up.");
  delay(1000); // Allow time to read messages before sleep

  esp_sleep_enable_touchpad_wakeup();
  esp_deep_sleep_start();
}

void loop() {
  // Nothing here
}
