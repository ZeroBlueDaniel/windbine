# 1. Setup

All motors can work as an generator, but not all deliver the same efficiency and output voltage. Here are same testet:

## 1.1 Efficiency test setup

The efficiency will be tested by turning the DUT generator with a Nema 17 Motor and tm2208 driver.

![schematic_overview](../../image/hardware/basic_schematic_overview.png)

[Figure 1] Testing schematic

To compare the efficiencies for all different types of generators, the setup will always be the same:

* same speed and increments
* same direction
* same input power
* same loads

**Important:** This efficiency coefficient is not the total efficiency. Later on there will be additional loses for example regulation and BMS loses.

The efficiency can be calculated with:

```math
\eta = \frac{P_{out}}{P_{in}} 
```

But not all generators produce DC voltage. The problem is, that the BMS needs a steady DC voltage to charge the Li-Ion batteries. In order to fix that, the AC voltage has to be transformed into DC. This is called rectifing.

![1797412791946](../../image/hardware/rectifiers.png)

[Figure 2] Full bridge (left) and three-phase full bridge passive rectifier (right)

Both schematics in the figure above do the same thing, but with a different numbers of AC sources.
The output voltage is now DC, but it has big ripples. To midigate them, a big capacitor is placed in series with the load.

Passive rectifiers are easy and cheap to build, but inefficience. One diode needs 0,7V - 1V to let current pass and turns that energy into heat, which is not great.

## 1.2 Rectifiers

There are two catagories: passive and active rectifiers.

Passive rectifiers do not need an external source to function. The full-bridge and three-phase bridge rectifiers from before are passive.
Active rectifiers need an external source or are controlled by an µC. For example you can switch the diodes in the full-bridge rectifiers with MOSFETs and receive a much higher efficiency, but the MODFETs need to be switched, which increases the complexity.



**auch hier eine pcb bauen, das kann also dauern (mit eingang und ausgang messungen, schutzsachen und emv, maybe sogar mppt)**

## 1.3 Generator test

## Nema 17

The Nema 17 N-Series are **Permanent Magnet Synchronous Generators PMSG** and are typically used in applications that need high precision movements. Nevertheless, it is still intresting to know what degree of efficiency they have when used as a generator.

## 1.3 Conclusion
