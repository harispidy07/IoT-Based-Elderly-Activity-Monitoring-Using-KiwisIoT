#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <DHT.h>

#define PIR_PIN D5
#define DHT_PIN D4
#define DHT_TYPE DHT11

DHT dht(DHT_PIN, DHT_TYPE);

// WiFi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// Demonstration inactivity threshold
const unsigned long INACTIVITY_LIMIT = 60000;

// Activity tracking
unsigned long lastMotionTime = 0;
unsigned long inactivityDuration = 0;

bool motionDetected = false;

void setup() {
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);

  dht.begin();
  kiwisiot.begin();

  lastMotionTime = millis();

  Serial.println("Elderly Activity Monitoring Started");
  Serial.println("Allow PIR sensor warm-up before testing.");
}

void loop() {
  kiwisiot.run();

  unsigned long currentTime = millis();

  int pirState = digitalRead(PIR_PIN);

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  motionDetected = (pirState == HIGH);

  if (motionDetected) {
    lastMotionTime = currentTime;
    inactivityDuration = 0;
  } else {
    inactivityDuration = currentTime - lastMotionTime;
  }

  String activityStatus = "ACTIVITY NORMAL";

  if (motionDetected) {
    activityStatus = "ACTIVITY DETECTED";
  } 
  else if (inactivityDuration >= INACTIVITY_LIMIT) {
    activityStatus = "INACTIVITY ALERT";
  }

  // Send motion data
  kiwisiot.send("0", String(motionDetected ? 1 : 0));

  // Send inactivity duration in seconds
  kiwisiot.send("1", String(inactivityDuration / 1000));

  // Send temperature
  if (!isnan(temperature)) {
    kiwisiot.send("2", String(temperature));
  }

  // Send humidity
  if (!isnan(humidity)) {
    kiwisiot.send("3", String(humidity));
  }

  // Send activity status
  kiwisiot.send("4", activityStatus);

  // Serial Monitor
  Serial.println("----------------------------");

  Serial.print("Motion: ");
  Serial.println(motionDetected ? "DETECTED" : "NO MOTION");

  Serial.print("Inactivity Duration: ");
  Serial.print(inactivityDuration / 1000);
  Serial.println(" seconds");

  if (!isnan(temperature)) {
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" °C");
  }

  if (!isnan(humidity)) {
    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");
  }

  Serial.print("Activity Status: ");
  Serial.println(activityStatus);

  Serial.println("----------------------------");

  delay(2000);
}