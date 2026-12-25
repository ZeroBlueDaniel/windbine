# Introduction

The projects is to create a climate station that measure the surrounding and use wind/solar energy to power itself. It should also be capable to transmit data to another computer (for e.g. homeassistance).

This project it also documented and should give great learning experience.

# 1. Requirements

This project can be divided into many small projects. To keep a clear structor, multiple requirements will be created for different areas.

## 1.1 Windbine - main goal

The main goals/requirements are as followed:

- generating elecricity with solar and wind
- off-grid powered
- measuring the climate:
  - airpreasure
  - airquality
  - airhumidity
  - precipitation
  - temperature
  - carbon monoxide CO2
- waterproof housing (see BOPLA)
- able to transmitt data from outside into inside
- transmit data in a 20min up to 60min interval

## 1.2 Efficiency test

To generate electricity, an efficient generator should be used. To know which one is suited and how efficient one is, a pcb should be created to measure it.

The following requirements are:

* Current and Voltage measurement for input and output
  * accuracy: ±1%
* one board for AC and DC
* for AC a rectifier is needed
  * passive and active, separated and in one
* minimize EMC problems
* protection components
* Load should be changable (0Ω upt to 100Ω)
* Userinterface (Display and buttons)
* use a BOBLA housing

See **ADSFJ** for more information.

# 2. Hardware

See [Hardware](windbine\Hardware\hardware.md) for hardware things.

# 3. Software

See [Software](windbine\Software\software.md) for software things.

# 4. References

* **(1) Power Conversion and Control of Wind Energy System** by Bin Wu, Yongqiang Lang, Navid Zaragari, Samir Kouro
* (2) [User Guide ESP32](https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32/esp32-devkitc/user_guide.html#what-you-need)
