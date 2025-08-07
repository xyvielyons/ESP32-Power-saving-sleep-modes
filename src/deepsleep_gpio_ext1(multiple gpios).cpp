#define WAKEUP_PIN_1 GPIO_NUM_12
#define WAKEUP_PIN_2 GPIO_NUM_13

void setup() {
  Serial.begin(115200);
  delay(1000);

  esp_sleep_enable_ext1_wakeup((1ULL << WAKEUP_PIN_1) | (1ULL << WAKEUP_PIN_2), ESP_EXT1_WAKEUP_ANY_HIGH);

  Serial.println("Sleeping until any pin goes HIGH...");
  esp_deep_sleep_start();
}
