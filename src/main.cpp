#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

const int led_pin = 8;
const int num_pixels = 1;

Adafruit_NeoPixel pixels(num_pixels, led_pin, NEO_GRB + NEO_KHZ800);

void sharpSwitchEffect() {
  pixels.setPixelColor(0, pixels.Color(255, 0, 0));
  pixels.show();
  delay(100);

  pixels.setPixelColor(0, pixels.Color(0, 255, 0));
  pixels.show();
  delay(100);
}

void smoothTransitionEffect() {
  for (long hue = 0; hue < 65536; hue += 256) {
    uint32_t rgb_color = pixels.ColorHSV(hue, 255, 255);
    pixels.setPixelColor(0, rgb_color);
    pixels.show();
    delay(10);
  }
}

void setup() {
  Serial.begin(115200);
  pixels.begin();
  pixels.setBrightness(50);
  pixels.clear();
  pixels.show();
}

void loop() {
  smoothTransitionEffect();
  //sharpSwitchEffect();
}

// є кілька режимів перемикання - кольори можуть перемикатися різко та плавно