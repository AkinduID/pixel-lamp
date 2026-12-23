# Pixel Lamp

## About

Pixel Lamp is an electronic alternative to the traditional oil lamp used in Sri Lankan ceremonial practices.

Created by
- [AkinduID](https://github.com/AkinduID) - Hardware
- [Lakindu Banneheka](https://github.com/lakindu-banneheka) - Software

for NONIMI 2019 (Science Day) at Sivali Central College.

The lamp mimics the traditional experience by allowing to use a candle to light. A bimetal strip acting as the switch. With enough heat by the candle, the bimetalic strip bends and completes the circuit and causes one LED to light up.

The Pixel Lamp removes the need for oil or an open flame and also allows for diverse colors and patterns, enhancing both the cultural and visual aspects of the lamp

## Hardware

- Arduino Uno
- WS2811/WS2812 addressable RGB LED strip
- Bimetal strip used as a switch
- Candle as the heat source for the bimetal switch
- Lamp stand

## Code

FastLED library is used to control LEDs. The code targets a 50-pixel WS2811 strip on pin 8 and a switch on pin 4. When the switch reads LOW, it lights pixels 21–49 orange and pulses pin 6. The first 21 pixels are cleared at the start of each loop. 

## Tests

- [`rgb_strip_fill_test`](tests/rgb_strip_fill_test/rgb_strip_fill_test.ino): 92-pixel color fill.
- [`switch_white_strip_test`](tests/switch_white_strip_test/switch_white_strip_test.ino): switch-controlled white strip.
- [`rgb_animation_test`](tests/rgb_animation_test/rgb_animation_test.ino): three-color animation.