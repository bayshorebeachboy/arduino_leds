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

void set_color(int i, int cc) {
  if (cc == 1) {
    leds[i] = CRGB(255,0,0);
    Serial.print("led ");
    Serial.print(i);
    Serial.print(" Red");
    Serial.println();
  }
  else {
    leds[i] = CRGB(0,255,0); 
    Serial.print("led ");
    Serial.print(i);
    Serial.print(" Green");
    Serial.println();
  }
  FastLED.show();
  
}


void loop() {
  // put your main code here, to run repeatedly:
  /*int c = 0;*/
while (c <= 200) {
  for (c = 0; c <= 250; c += 10) {
      Serial.println("C");
      Serial.println(c);
      Serial.println(cc);
      if (cc == 1) {
        cc = 0;
        }
      else {
        cc = 1;
      }
      
    for (int i = c; i <= c + 10; i++) { 
      /*Serial.println("I");
      Serial.println(i);*/
      set_color(i, cc);
  }
}
}
}
