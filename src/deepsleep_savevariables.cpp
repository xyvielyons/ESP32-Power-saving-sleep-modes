#include <Arduino.h>
#include <esp_sleep.h>

//RTC_DATA_ATTR tells the compiler to store bootcount in RTC memory
RTC_DATA_ATTR int bootCount = 0;

void setup() {
  Serial.begin(9600); // Use a higher, consistent baud rate
  delay(1000);          // Let serial stabilize

  Serial.println("..........booting........");
  bootCount++;
  Serial.print("Boot number: ");
  Serial.println(bootCount);

  Serial.println("Setting timer for 10 seconds...");
  esp_sleep_enable_timer_wakeup(10 * 1000000ULL); // 10s
  Serial.println("Going to deep sleep now...");
  delay(1000); // Allow time to read messages before sleep

  esp_deep_sleep_start();
}

void loop() {
  // Nothing here
}

