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
  
 // for (i=1;i<50;i++){
    int R = 100;
    int G = 200;
    
   // }
  //switchState = digitalRead(switchPin);
  for (int i=1; i<51 ;i++){
    switchState = digitalRead(switchPin);
    if (switchState == LOW){
   leds[i].r = 255;
   leds[i].g = 255;
   leds[i].b = 255;
   
   FastLED.show();
   delay(500);    // meka prcticaly karala balahan
    }
    else{}
  }

}

//for ()
