📖 Project Overview

This project is an Arduino-based door lock system controlled with an IR remote.
It uses an IR receiver to read signals from a remote control, then drives a motor through an L298N motor driver to open or close the lock.
The system is powered by two 18650 batteries.

🛠️ Components Used

Arduino Uno
IR Receiver module 
IR Remote
L298N Motor Driver
Car door lock actuator (DC motor mechanism)
2 × 18650 Li-ion Batteries
Battery holder
Wires, connectors, and mechanical parts for the lock

💻 How It Works

The IR receiver reads signals from the remote control.

The Arduino decodes the signal and checks if it matches the open or close command.

The L298N drives the motor to rotate in the correct direction.

Example:

Button A → Open lock

Button B → Close lock

Power is supplied by two 18650 batteries in series.

📜 Arduino Code

The code is in the repository under door_lock_remote.ino
.
It uses the IRremote library to decode remote signals.

🚀 Features

Simple and cheap DIY door lock system.

Controlled wirelessly via IR remote.

Runs on rechargeable 18650 batteries.

🔧 Future Improvements

Replace IR with Bluetooth / WiFi (ESP32/ESP8266) for phone control.

Add clap switch or keypad as backup.
