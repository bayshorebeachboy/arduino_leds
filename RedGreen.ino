#include <FastLED.h>

#define NUM_LEDS 300
#define DATA_PIN 6

CRGB leds[NUM_LEDS];

void setup() {
  FastLED.addLeds<WS2812B, DATA_PIN, GRB>(leds, NUM_LEDS);
  FastLED.clear();
}

void loop() {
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
}