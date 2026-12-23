
#include <FastLED.h>
#define DATA_PIN 8
#define NUM_LEDS 50
CRGB leds[NUM_LEDS];

const int switchPin = 4;
int switchState = 0;
void setup(){
    FastLED.addLeds<WS2811, DATA_PIN, RGB>(leds,NUM_LEDS);
    pinMode(switchPin, INPUT);
  }
  

void loop(){
   for (int i=21; i<50 ;i++){
   
   delay(5);

    leds[i].r =  255;
    leds[i].g =  255;
    leds[i].b =  0;

 FastLED.show();
   delay(40);
}
   
   int R = 0;
   int G   = 255;
   int B = 0;

int rr= 0;
int gg= 0;
int bb= 255;

for (int i=21; i<50 ;i++){

   
    delay(5);

    leds[i].r =  R;
    leds[i].g =  G;
    leds[i].b =  B;
   
 FastLED.show();
   

   delay(40);
 
}


for (int i=21; i<50 ;i++){

   
   
   delay(5);

    leds[i].r =  rr;
    leds[i].g =  gg;
    leds[i].b =  bb;
   FastLED.show();

   delay(40);

}
}
