#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 display(128, 64, &Wire, -1);
String inputString = "";

void setup() {
  Serial.begin(9600);
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  display.setTextColor(WHITE);
}

void loop() {
  if (Serial.available() > 0) {
    inputString = Serial.readStringUntil('\n');
    int commaIndex = inputString.indexOf(',');
    
    String cpu = inputString.substring(0, commaIndex);
    String ram = inputString.substring(commaIndex + 1);
    
    display.clearDisplay();
    display.setTextSize(2);
    display.setCursor(0, 0);
    display.print("CPU: %"); display.println(cpu);
    display.setCursor(0, 30);
    display.print("RAM: %"); display.println(ram);
    display.display();
  }
}
