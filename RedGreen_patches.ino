#include <FastLED.h>

#define NUM_LEDS 300
#define DATA_PIN 6

CRGB leds[NUM_LEDS];
int i = 0;
int c = 0;
String cc = "red";
void setup() {
  FastLED.addLeds<WS2812B, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
  Serial.begin(9600);
}
void loop() {
  while (c <= 20) {
  int c = i;
  Serial.print("pre");
  Serial.println(i);
  Serial.println(c);
  /*Serial.println('*');*/

// 

// for 10 reps 
// set led[c] to color cc
// c++
// i+= 11


  for (int c = i; c <= (i + 10); c++) {
    Serial.print("post");
    Serial.println(c);
    /*Serial.println(i);*/
    Serial.print('-');
    set_color(cc, c);
    FastLED.show();
    i += 11;
    switch_color(cc);
  }



  }
}

String switch_color(String cc) {
  if (cc == "red") {
    cc = "green";
  }
  else {

  }
}

void set_color(String cc, int c) {
  if (cc == "red") {
    leds[c] = CRGB(255,0,0);}
  else {
    leds[c] = CRGB(0,255,0);}
}





/*void loop() {
  // Light EVEN LEDs (0, 2, 4, ...)
  for (int i = 0; i < NUM_LEDS; i += 2) {
    leds[i] = CRGB(255,0,0);
  }

  // Light ODD LEDs (1, 3, 5, ...)
  for (int i = 1; i < NUM_LEDS; i += 2) {
    leds[i] = CRGB(0,255,0);
  }
FastLED.show();
delay(1000);
  // Light EVEN LEDs (0, 2, 4, ...)
  for (int i = 0; i < NUM_LEDS; i += 2) {
    leds[i] = CRGB(0,255,0);
  }
  // Light ODD LEDs (1, 3, 5, ...)
  for (int i = 1; i < NUM_LEDS; i += 2) {
    leds[i] = CRGB(255,0,0);
  }
FastLED.show();
delay(1000);
}*/