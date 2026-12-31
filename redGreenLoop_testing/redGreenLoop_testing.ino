#include <FastLED.h>

#define NUM_LEDS 300
#define DATA_PIN 6

CRGB leds[NUM_LEDS];
int i = 0;
int c = 0;
int cc = 0;

void setup() {
  // put your setup code here, to run once:
  FastLED.addLeds<WS2812B, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  Serial.begin(9600);
  
}

void set_color(int i, int c) {
  if ((c/10) % 2 ==0) {
    //Serial.println((cc/10) % 2 );
    leds[i] = CRGB(255,0,0);
  }
  else {
    leds[i] = CRGB(0,255,0); 
  }
  FastLED.show();
}

void reverse(int i, int c) {
  if ((c/10) % 2 ==0) {
    //Serial.println((cc/10) % 2 );
    leds[i] = CRGB(0,255,0);
  }
  else {
    leds[i] = CRGB(255,0,0); 
  }
  FastLED.show();
  
}


void loop() {
  // put your main code here, to run repeatedly:
  // light an led
  for (c = 0; c <= 250; c += 10) {     
    for (int i = c; i <= c + 10; i++) { 
      set_color(i, c);
      //FastLED.show();
    //////////////////////////////////////
        // light the opposite led 
    for (c = 250; c <=0; c += 10) {     
      for (int i = c; i <= c + 10; i--) { 
        set_color(i, c);
        //FastLED.show();
    }
    //////////////////////////////////////////

    }
  


  }
  for (c = 0; c <= 250; c += 10) {     
    for (int i = c; i <= c + 10; i++) { 
      reverse(i, c);
      //FastLED.show();
  }
}
}
}