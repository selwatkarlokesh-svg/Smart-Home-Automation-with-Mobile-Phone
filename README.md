# Smart Home Automation Using Mobile Phone

A simple IoT home automation prototype that lets you turn a room light and fan on or off from your phone using the Blynk app.

# ESP32 Smart Home Relay Controller (Blynk IoT)

A Wi-Fi-enabled Smart Home controller built with an **ESP32** and **Blynk IoT**. It lets you remotely toggle a **Light** and a **Fan** from the Blynk mobile or web dashboard, with boot-time relay protection and automatic cloud state synchronization.

## Features
- **Remote Control:** Toggle two appliances from anywhere using the Blynk IoT app (`V0` and `V1`).
- **Active-Low Boot Safety:** Initializes relay pins `HIGH` before setting them as `OUTPUT` to prevent relays from briefly clicking ON at power-up.
- **Auto State Sync:** Automatically calls `Blynk.syncAll()` on connect/reconnect so physical relay states stay matched with the app after a power outage or Wi-Fi drop.
- **Serial Diagnostics:** Logs connection status and relay state changes at `115200` baud.

---

## Hardware Requirements
- ESP32 Development Board
- 2-Channel 5V Relay Module (Active-LOW)
- 5V Power Supply (USB or external)
- Jumper wires

> **⚠️ Safety Warning:** If connecting AC mains appliances (110V–240V) to the relay outputs, disconnect all power before wiring, enclose exposed terminals, and follow local electrical safety practices.

---

## Wiring Table

| Relay Module Pin | ESP32 Pin | Device / Notes |
| :--- | :--- | :--- |
| `VCC` | `5V` (VIN) | Relay coils typically require 5V |
| `GND` | `GND` | Common ground |
| `IN1` | `GPIO 26` | Light (`V0`) — Active-LOW (`LOW` = ON) |
| `IN2` | `GPIO 27` | Fan (`V1`) — Active-LOW (`LOW` = ON) |

---

## Blynk IoT Setup
1. Create a new template in the [Blynk Console](https://blynk.cloud/) named **Smart Home** (Hardware: `ESP32`, Connection: `WiFi`).
2. Under **Datastreams**, add two **Virtual Pin** datastreams:
   - **Light:** Pin `V0`, Data Type `Integer`, Min `0`, Max `1`
   - **Fan:** Pin `V1`, Data Type `Integer`, Min `0`, Max `1`
3. Under **Web Dashboard** and/or the **Blynk Mobile App**, add two **Switch** widgets and link them to `V0` (Light) and `V1` (Fan).
4. Add a new Device from your template and copy your `BLYNK_TEMPLATE_ID`, `BLYNK_TEMPLATE_NAME`, and `BLYNK_AUTH_TOKEN`.

---

## Required Libraries
Install via the Arduino IDE Library Manager (**Sketch → Include Library → Manage Libraries**):
- **Blynk** by Volodymyr Shymanskyy
- `WiFi.h` *(included with the ESP32 Arduino core)*

---

## Setup & Upload
1. Open the `.ino` file in the Arduino IDE.
2. Replace the placeholder credentials at the top of the sketch:
   ```cpp
   #define BLYNK_TEMPLATE_ID   "YOUR_TEMPLATE_ID"
   #define BLYNK_TEMPLATE_NAME "Smart Home"
   #define BLYNK_AUTH_TOKEN    "YOUR_AUTH_TOKEN"

   char ssid[] = "YOUR_WIFI_NAME";
   char pass[] = "YOUR_WIFI_PASS";

## BUILT: What I Built
* A small cardboard model house wired with a working light and ceiling fan.
* Used an ESP32 board and a 2-channel 5V relay module to switch the devices safely.
* Added a 10mm warm white LED (with a 220Ω resistor) for the room light and a small DC motor with a fan blade (plus a 1N4007 diode for protection) for the fan.
* Set up a basic Blynk mobile app dashboard with two buttons to control both devices over Wi-Fi.

## HOW: How I Implemented It
* Connected GPIO 26 and GPIO 27 on the ESP32 to the relay module inputs (`IN1` and `IN2`), and wired the LED and DC motor to the relay outputs.
* Powered the circuit using a 5V 2A adapter so the board and relays get steady power.
* Wrote the code in Arduino IDE using the Blynk library and mapped Virtual Pins `V0` (Light) and `V1` (Fan).
* Configured the code for active-low relays so both appliances stay off by default when the ESP32 boots up.

## TESTED: How I Tested It
* Checked the LED, motor, diode polarity, and relay clicking separately before putting everything inside the model house.
* Used the Arduino Serial Monitor (115200 baud) to make sure the ESP32 connected to Wi-Fi and showed up online in Blynk.
* Tested turning the light and fan on and off using both home Wi-Fi and mobile data to confirm remote control works.
* Ran both the light and fan at the same time for a while to make sure the power supply stayed stable and the ESP32 didn't reset.

## Components Used
* ESP32 Development Board
* 2-Channel 5V Relay Module (Active LOW)
* 10mm Warm White LED & 220Ω Resistor
* DC Motor (3V–6V) & Mini Fan Blade
* 1N4007 Diode
* 5V 2A Power Adapter & Jumper Wires


<img width="1270" height="780" alt="PPT-FORMAT-PR new-1 pptx_14_20261209_203553_0000" src="https://github.com/user-attachments/assets/6e3dec9a-2586-4c23-bf27-e812a70a616d" />
<img width="1341" height="780" alt="PPT-FORMAT-PR new-1 pptx_14_20261209_203541_0000" src="https://github.com/user-attachments/assets/8bce0595-fadc-4794-9b24-050d3b454637" />
<img width="876" height="604" alt="PPT-FORMAT-PR new-1 pptx_14_20261209_210308_0000 jpg" src="https://github.com/user-attachments/assets/ecb75fc1-be59-405e-8e13-9274bd31ea66" />


