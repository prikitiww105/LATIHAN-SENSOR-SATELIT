#include "DHT.h"

#define PIN_DHT 15
#define TIPE_DHT DHT22

DHT dht(PIN_DHT, TIPE_DHT);

int lednyala = 2;
int ledmati = 5;

void setup() {
  Serial.begin(115200);
  dht.begin();
  pinMode(lednyala, OUTPUT);
  pinMode(ledmati, OUTPUT);


}

void loop() {
  unsigned long detik = millis() / 1000;
  float suhu = dht.readTemperature();
  
  if (suhu > 30) {
    digitalWrite(lednyala, HIGH);
    digitalWrite(ledmati, LOW);
    
    Serial.print("suhu ruang mesin : ");
    Serial.println(suhu);
    

    Serial.println("PENDINGIN : NYALA");

    delay(2000);


  } else {
    digitalWrite(lednyala, LOW);
    digitalWrite(ledmati, HIGH);

    

     Serial.print("suhu ruang mesin : ");
     Serial.println(suhu);

    Serial.println("PENDINGIN : MATI");

    delay(2000);
  }
}

