#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>

Adafruit_MPU6050 mpu;

void setup () {
  Serial.begin(115200);

  if (!mpu.begin()) {
    Serial.println("ERROR : SENSOR TIDAK TERDETEKSI");
    while (1) {}
  }
  Serial.println("subsistem ADCS aktif");
}

void loop() {
  sensors_event_t a, g, temp;
  mpu.getEvent(&a, &g, &temp);

  float miringX = a.acceleration.x;
  float miringY = a.acceleration.y;

  Serial.print("kemiringan X : ");
  Serial.print(miringX);
  Serial.print(" | kemiringan Y : ");
  Serial.print(miringY);

  if (miringX > 5.0 || miringX < -5.0 || miringY > 5.0 || miringY < -5.0) {
    Serial.println(" -> PERINGATAN. SATELIT MIRING EKSTREM");

  } else {
    Serial.println(" -> POSISI STABIL");
  }

  delay(1000);

}