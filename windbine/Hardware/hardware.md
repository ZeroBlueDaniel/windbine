# Generating Electricity

## Wind energy

There are two different kinds of wind generators: **VAWT** and **HAWT**. This **projects uses the** **VAWT**, because it is better suited for a ground nearer climate station.

Here is a comparising between those two:

| Turbine type | Adventages                               | Disadvantage                                            |
| ------------ | ---------------------------------------- | ------------------------------------------------------- |
| HAWT         | higher wind energy conversion efficiency | higher cost                                             |
|              | acces to stronger wind                   | needs to be isntalled higher                            |
|              | power regulation simpler                 | orientation required                                    |
| VAWT         | lower cost and easier maintenance        | lower wind energy conversion efficiency                 |
|              | able to use any winddirection            | mechanical vibrations                                   |
|              | suitable for rooftops                    | limited option for power regulation at high wind speeds |

It is also importand to use the right motor as a generator.

## Motors and Generators

There are many different kinds of motors that can be used as a generator.

What kinds of motors there are and why the following motor suits the best, see here: [Choosing a generator](Hardware\Generators\generators.md)

## Solar energy

# Choosing the right Controller

There are many different µC out there. Many with their own pros and cons.

For this project it necessary to choose the controller on two things: Power usage and communication distance.

## ESP32



what I use some specs and calcs

### Wireless communication

test how far I can communicate with the pi and measure it

### idk what else

# Building the PCB

The PCB shall be capable of storing the generated elecricty into some Li-Ion Cells and power all other components. Therefore it is necessary to first know what the Inputs and Outpus are. It shall also be waterproof. This could be achived by either 3d printing a waterproof housing or using one of BOPLAs housing.

Inputs are:

Outputs are:

## Batterymanagment

## Sensors

## Waterproof

For simplicity the project uses a ESP32 controller. The only real draw back is, that it needs allot of power.
