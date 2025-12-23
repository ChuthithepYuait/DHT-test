#include <Arduino.h>
#include <Adafruit_Sensor.h>
#include <DHT.h>

// กำหนดขา Data ของ DHT11 ต่อที่ขา D5
#define DHTPIN D5       
#define DHTTYPE DHT11   

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  // ตั้งค่า Serial Monitor
  Serial.begin(115200);
  Serial.println("\nStarting ESP8266 DHT System...");

  dht.begin();
} // <--- ต้องปิดปีกกาของ setup ตรงนี้ก่อน

void loop() {
  // รอ 2 วินาที
  delay(2000);

  // อ่านค่าอุณหภูมิ
  float t = dht.readTemperature();
  
  // (ถ้าต้องการอ่านความชื้นด้วย ให้เอา comment ออก)
  // float h = dht.readHumidity();

  // ตรวจสอบว่าอ่านค่าได้หรือไม่
  if (isnan(t)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

  // แสดงผล
  Serial.print("Temperature: ");
  Serial.print(t);
  Serial.println(" °C");
}