#include <Arduino.h>
#include <esp_sleep.h>

void setup() {
  Serial.begin(115200);
  delay(1000);

  // Enable UART wake-up (only works on UART0)
  esp_sleep_enable_uart_wakeup(UART_NUM_0);

  Serial.println("Sleeping. Send any serial input to wake up...");

  esp_light_sleep_start();

  Serial.println("Woke up from UART input!");
}

void loop() {
    
}