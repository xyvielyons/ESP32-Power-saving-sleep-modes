#include <Arduino.h>
#include <esp_sleep.h>

#define WAKEUP_PIN 25

void setup() {
  Serial.begin(9600);
  delay(1000);

  pinMode(WAKEUP_PIN,INPUT_PULLUP);

  // Enable GPIO wake up (falling edge)
  esp_sleep_enable_ext0_wakeup((gpio_num_t)WAKEUP_PIN,0);// 0 = LOW level triggers wake

  Serial.println("Sleeping until button press");

  delay(1000);

	// we start the light sleep
  esp_light_sleep_start();

  Serial.println("Woke up from GPIO trigger");



}

void loop() {

}
