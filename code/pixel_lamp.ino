#include <FastLED.h>

#define DATA_PIN 8
#define NUM_LEDS 50
CRGB leds[NUM_LEDS];

const int switchPin = 4;
int switchState = 0;

void setup(){
    FastLED.addLeds<WS2811, DATA_PIN, RGB>(leds,NUM_LEDS);
    pinMode(switchPin, INPUT);
    pinMode(6, OUTPUT);
  }
  

void loop(){

    for (int i=0; i<21 ;i++){          // First 20 LEDs are turned off

   leds[i].r = 0;
   leds[i].g = 0;
   leds[i].b = 0;
   
   FastLED.show();

  }
  
    int rr = 0;
    int gg = 255;
    int bb = 0;
    
    
    int R = 255;
    int G = 200;
    int B = 0;
    
  for (int i=21; i<50 ;i++){
   delay(7000);
    switchState = digitalRead(switchPin);
    //delay(500);
    if (switchState == LOW){
   leds[i].r = R;
   leds[i].g = G;
   leds[i].b = B;
   
   FastLED.show();
   digitalWrite(6,HIGH);
delay(1000);
   
       digitalWrite(6,LOW);
    }
    else{
      
      }
  }
















             
}
