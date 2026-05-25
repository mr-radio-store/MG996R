/*
Test & learn MG996R

Wire Connection:
    Red (MG996R) → 5V external power supply
    Brown/Black (MG996R) → GND (both Arduino and external power supply)
    Orange (MG996R) → Pin 9 (Arduino signal)

Result
09:28:14.252 -> Rotation: 0 | Angle: 0° | Time stopped: 16 ms
09:28:16.235 -> Rotation: 0 | Angle: 15° | Time stopped: 2024 ms
09:28:18.238 -> Rotation: 0 | Angle: 30° | Time stopped: 4024 ms
09:28:20.265 -> Rotation: 0 | Angle: 45° | Time stopped: 6025 ms
09:28:22.253 -> Rotation: 0 | Angle: 60° | Time stopped: 8026 ms
09:28:24.275 -> Rotation: 0 | Angle: 75° | Time stopped: 10027 ms
09:28:26.853 -> Rotation: 0 | Angle: 90° | Time stopped: 12027 ms
*/


#include <Servo.h>

Servo mgServo;
int rotationCount = 0;

void setup() {
  Serial.begin(9600);
  mgServo.attach(9);  // Connect MG996R signal pin to pin 9
  Serial.println("MG996R 15° Step Rotation Test Started");
}

void loop() {
  // Forward movement: 0° to 180°
  for (int angle = 0; angle <= 180; angle += 15) {
    mgServo.write(angle);
    Serial.print("Rotation: ");
    Serial.print(rotationCount);
    Serial.print(" | Angle: ");
    Serial.print(angle);
    Serial.print("° | Time stopped: ");
    Serial.print(millis());
    Serial.println(" ms");
    delay(1000);  // Reduced wait time to 1 second
  }

  // Reverse movement: 165° to 0°
  for (int angle = 165; angle >= 0; angle -= 15) {
    mgServo.write(angle);
    Serial.print("Rotation: ");
    Serial.print(rotationCount);
    Serial.print(" | Angle: ");
    Serial.print(angle);
    Serial.print("° | Time stopped: ");
    Serial.print(millis());
    Serial.println(" ms");
    delay(1000);  // Reduced wait time to 1 second
  }

  // One full forward + backward sweep completed
  rotationCount++;
}
