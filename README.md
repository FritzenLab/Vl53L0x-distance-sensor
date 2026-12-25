# VL53L0X Time-of-Flight Distance Sensor with ESP32-C6

A compact distance-measurement experiment using the ST VL53L0X time-of-flight sensor and an ESP32-C6 microcontroller. The sensor reports distances in millimeters over the Arduino IDE serial monitor. It measures objects positioned directly in front of the sensor.

## Project description

The VL53L0X measures distance using reflected infrared light. This project demonstrates continuous ranging through I2C, with an ESP32-C6 collecting measurements and displaying them over USB serial.

## Necessary materials and software

- VL53L0X distance sensor breakout
- ESP32-C6 development board
- Breadboard and jumper wires
- USB cable and computer
- Arduino IDE with ESP32-C6 board support
- **VL53L0X by Pololu** Arduino library

The Adafruit VL53L0X library was also evaluated in the original experiment.

## Schematic diagram and assembly

Connect the VL53L0X breakout to the ESP32-C6 through I2C:

| Sensor connection | ESP32-C6 connection |
| --- | --- |
| VCC | 3.3 V |
| GND | GND |
| SDA | I2C SDA |
| SCL | I2C SCL |

Use the development board's I2C pin assignments shown in the schematic.

![VL53L0X wiring schematic](laser-ranging-sensor-vl53l0x.png)

## Firmware

Install **VL53L0X by Pololu** using Arduino IDE's Library Manager. Open **File > Examples > VL53L0X > Continuous**, select the ESP32-C6 board and upload the example.

The example:

1. Initializes serial communication at 9600 baud and starts I2C.
2. Initializes the VL53L0X with a 500 ms timeout.
3. Starts continuous ranging.
4. Prints measurements in millimeters, reporting a timeout when one occurs.

The original experiment used the library's Continuous example without modifications.

## Software

Open the Arduino IDE serial monitor at **9600 baud** to view the measurements.

## Building details

The circuit was assembled on a breadboard. The original assembly photograph also shows an AMS1117 regulator board, which was not used in this experiment.

![VL53L0X and ESP32-C6 breadboard assembly](IMG_20240825_100256.jpg)

## Testing details

A mug positioned approximately **160–170 mm** from the sensor produced readings around **184–187 mm**. Testing with the Adafruit library produced similar results. This illustrates the performance observed in this setup; the readings were not exact enough for the author to recommend the setup as a precision digital ruler.

![VL53L0X distance measurement test](IMG-20240825-WA0004.jpg)

## References

- [FritzenLab project article](https://fritzenlab.net/2024/08/25/laser-distance-sensor-vl53l0x-time-of-flight/)
- [ST VL53L0X datasheet](https://www.st.com/resource/en/datasheet/vl53l0x.pdf)
- [Adafruit VL53L0X Arduino guide](https://learn.adafruit.com/adafruit-vl53l0x-micro-lidar-distance-sensor-breakout/arduino-code)
- [Electronoobs Arduino tutorial](https://electronoobs.com/eng_arduino_tut73.php)
- [UsinaInfo VL53L0X tutorial](https://www.usinainfo.com.br/blog/projeto-com-sensor-de-distancia-vl53l0x-e-arduino-para-alta-precisao/)

## Author

**Clóvis Fritzen | FritzenLab**
