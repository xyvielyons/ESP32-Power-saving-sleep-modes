#include <Arduino.h>
#include <WiFi.h>

const char* ssid = "xyvies";
const char* password = "12345678900000";

void setup() {
  Serial.begin(9600);

  //set wifi to station mode and connect
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid,password);

  Serial.print("connecting to Wifi...");
  while(WiFi.status() != WL_CONNECTED){
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConnected! Ip address:");
  Serial.println(WiFi.localIP());

  //enable modem sleep(WIFI radio off when not)
  WiFi.setSleep(true); // Turns on modem sleep
  Serial.println("Modem sleep enabled");

}

void loop() {
  //// Simulate work while WiFi radio is asleep
  Serial.println("Doing low-power task.....");
  delay(10000);// This part consumes less power due to modem sleep

  // Optional: Wke wifi breifly for tasks
  Serial.println("turning off sleep mode");
  WiFi.setSleep(false); ///temporary resume full radio
  Serial.println("Woke Wifi for a task");

  delay(5000);

  Serial.println("turning on modem sleep mode to conserve energy");
  WiFi.setSleep(true);

}
