#include "EmonLib.h"

EnergyMonitor emon1;

void setup()
{
  Serial.begin(9600);

  // emon1.current(PIN, calibration);
  // PIN = Arduino analog pin (e.g., A0)
  // calibration = CT calibration constant
  //    = (CT turns ratio) / (Burden resistor in ohms)

  emon1.current(A0, 5.0);   // Example: set initial calibration constant
}

void loop()
{
  double Irms = emon1.calcIrms(1480);  // 1480 samples for ~1 cycle @ 50 Hz

  Serial.print("Current: ");
  Serial.print(Irms);
  Serial.println(" A");

  delay(1000);
}
