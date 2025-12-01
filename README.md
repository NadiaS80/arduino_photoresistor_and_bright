# Arduino Photoresistor Brightness Control  
A small Arduino project that demonstrates how a photoresistor (LDR) can control LED brightness depending on ambient light.  
When it's dark — the LED becomes bright.  
When it's bright — the LED fades.  
Simple physics + simple electronics = fun.

---

## 🔥 Overview

This project reads light intensity from a photoresistor using the Arduino analog input pin **A0**, maps the value to the proper LED PWM range, and outputs brightness on pin **9** using `analogWrite()`.

The main idea:

- More light → lower resistance → higher voltage on A0 → LED becomes dim.
- Less light → higher resistance → lower voltage on A0 → LED becomes bright.

A classic **voltage divider** does the magic.

---

## 📁 Project Structure

```
ARDUINO_photoresistor_and_bright/
│  
├── main_code.ino                 # main Arduino sketch  
├── LICENCE                       # MIT license  
├── README.md                     # this description  
└── media_files/
  ├── real_system_main_on.jpg     # real photo: LED ON  
  ├── real_system_off.jpg         # real photo: LED OFF  
  └── scheme.jpg                  # breadboard wiring scheme  
```

---

## 🧩 Hardware Required
- Arduino Uno (clone or original)  
- Photoresistor (LDR 5516)  
- 10 kΩ resistor (for voltage divider stability)  
- LED (any color)  
- 220 Ω resistor (for LED)  
- Jumper wires  
- Breadboard  

---

## 🔌 Wiring Diagram

Below is the exact circuit used in the project:

<p align="center">
  <img src="media_files/scheme.jpg" width="1000"/>
</p>

### How the circuit works
- A photoresistor + 10kΩ resistor form a **voltage divider**.
- A0 measures the voltage between them.
- LED is connected to pin 9 (PWM).

---

## 📷 Real System Photos

### LED ON (dark environment)
<p align="center">
  <img src="media_files/real_system_main_on.jpg" width="500"/>
</p>

### LED OFF (bright environment)
<p align="center">
  <img src="media_files/real_system_off.jpg" width="500"/>
</p>

---

## 🧠 Code Explanation

The Arduino sketch reads the LDR value, scales it, inverts it, and outputs the brightness using PWM.

Here is the code used:

```
void setup() {
    Serial.begin(9600);
    pinMode(A0, INPUT);
    pinMode(9, OUTPUT);
}

void loop() {
    int val = analogRead(A0);   // 0–1023
    int led_val = map(val, 0, 1023, 255, 0); // invert brightness
    analogWrite(9, led_val);
    delay(50);
}
```

- ``analogRead(A0)`` gives a number between **0 and 1023**.  
- ``map()`` converts this value into **255 → 0** (inversion).  
- ``analogWrite(9, brightness)`` controls LED brightness using PWM.

---

## ⚙️ How Voltage Divider Works (Short Explanation)

A photoresistor changes its resistance depending on light:

- Bright → small resistance (≈1–5 kΩ)  
- Dark → large resistance (≈50–200 kΩ)

In a voltage divider:

`` Vout = 5V * (R_fixed / (R_fixed + R_LDR)) ``

So:

- When it's **bright**, LDR resistance drops → Vout increases → A0 reads high  
- When it's **dark**, LDR resistance rises → Vout drops → A0 reads low  

Then we simply invert the values, because we want the LED to glow in the dark.

---

## 🛠️ Notes for Beginners (including me 😂)  
- A **220Ω resistor** must always stay with the LED.  
- A **10kΩ resistor** gives a stable LDR reading.  
- Cheap Arduino clones often use the **CH340** USB driver — install it if the board is not detected.

---

## 📄 License

This project is under the MIT License — see the `LICENCE` file for details.

---

## ✨ Author Notes

Just a small learning project, built step by step, slowly becoming more advanced over time. No big words — just practice, curiosity, and progress.

📡🦾
