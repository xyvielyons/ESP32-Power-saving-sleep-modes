#include <esp_sleep.h>

void setup() {
  Serial.begin(115200);
  delay(1000); // Wait for Serial to be ready

  Serial.println("Preparing to sleep for 5 seconds...");

  // Set up timer wake-up (in microseconds)
  esp_sleep_enable_timer_wakeup(5 * 1000000);  // 5 seconds

  // Start light sleep (code will resume in loop)
  esp_light_sleep_start();

  Serial.println("Woke up from light sleep!");
}

void loop() {
  // You can repeat sleep in loop or just run once
}
