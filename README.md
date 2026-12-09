# Smart Home Automation Using Mobile Phone

A simple IoT home automation prototype that lets you turn a room light and fan on or off from your phone using the Blynk app.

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


