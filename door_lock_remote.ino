#include <IRremote.h>

const int RECV_PIN = 6;
const int IN1 = 8;
const int IN2 = 9;

void setup() {
  Serial.begin(9600);
  IrReceiver.begin(RECV_PIN, ENABLE_LED_FEEDBACK);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  stopMotor();
  Serial.println("Ready: use remote to open/close lock");
}

void loop() {
  if (IrReceiver.decode()) {
    unsigned long code = IrReceiver.decodedIRData.decodedRawData;
    Serial.print("Received code: 0x");
    Serial.println(code, HEX);

    if (code == 0xE916FF00) {
      unlockDoor();
    }
    else if (code == 0xF20DFF00) {
      lockDoor();
    }

    IrReceiver.resume();
  }
}

void lockDoor() {
  Serial.println("Locking door...");
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  delay(1000);
  stopMotor();
  Serial.println("Door is now LOCKED");
}

void unlockDoor() {
  Serial.println("Unlocking door...");
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  delay(1000);
  stopMotor();
  Serial.println("Door is now UNLOCKED");
}

void stopMotor() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
}
