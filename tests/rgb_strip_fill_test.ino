#include <FastLED.h>

#define DATA_PIN 7
#define NUM_LEDS 92
CRGB leds[NUM_LEDS];

const int switchPin = 4;

void setup(){
  FastLED.addLeds<WS2812, DATA_PIN, GRB>(leds,NUM_LEDS);
  for (int i=0; i<92 ;i++){
   leds[i].r = 2;
   leds[i].g = 255;
   leds[i].b = 255;
   delay(60);   
   FastLED.show();
  }
}

void loop(){

}
  //int BRIGHTNESS = 0;
    




/*int d =0;
  for (int i=0; i<20 ;i++){

   leds[i].r = 0;
   leds[i].g = 0;
   leds[i].b = 0;
   
   FastLED.show();
   delay(5);
    leds[i-1].r = 255-d;
   leds[i-1].g = 255;
   leds[i-1].b = 0;
   FastLED.show();
   delay(500);
 FastLED.setBrightness(BRIGHTNESS);
 d= d+10.2;
 BRIGHTNESS = BRIGHTNESS + 10;
}*/

