#include <Wire.h>
#include <VL53L1X.h>

VL53L1X capteur;

void setup() {
  Serial.begin(115200);
  Wire.begin();
  Wire.setClock(400000);
  capteur.setTimeout(500);
  if (!capteur.init()) {
    Serial.println("Capteur introuvable : verifier SDA (20), SCL (21), VIN et GND");
    while (1);
  }
  capteur.setDistanceMode(VL53L1X::Long);
  capteur.setMeasurementTimingBudget(50000);
  capteur.startContinuous(50);
}

void loop() {
  Serial.print(capteur.read());
  if (capteur.timeoutOccurred()) Serial.print(" (timeout)");
  Serial.println(" mm");
}
