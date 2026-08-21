# Arduino Buck Converter

A 5 V to approximately 3.3 V buck converter built on a breadboard and controlled using an Arduino UNO R4.

## Overview

This project demonstrates the operation of a basic DC-DC buck converter. The Arduino generates a PWM signal that controls a P-channel MOSFET used as the high-side switch.

## Specifications

- Input voltage: 5 V
- Output voltage: approximately 3.3 V
- Switching frequency: 20 kHz
- Load resistance: 1 kΩ
- Inductor: 47 mH
- Output capacitor: 10 µF
- Controller: Arduino UNO R4

## Components

- Arduino UNO R4
- P-channel MOSFET
- Schottky diode
- 47 mH inductor
- 10 µF capacitor
- 1 kΩ load resistor
- Breadboard
- 5 V power supply

## How It Works

The Arduino generates a PWM signal that controls the P-channel MOSFET. When the MOSFET turns on, energy is stored in the inductor. When it turns off, the inductor continues supplying current through the freewheeling diode.

The inductor and capacitor filter the switching waveform to produce a lower DC output voltage.

## Results

The circuit successfully reduced a 5 V DC input to approximately 3.3 V across a 1 kΩ load.
