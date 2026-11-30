#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup()
{
  Serial.begin(115200);
  Wire.begin(21, 22);

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C))
  {
    Serial.println("Brak ekranu");
    while (true)
      delay(1000);
  }

  display.setTextSize(1);
  display.setCursor(0, 0);
  display.clearDisplay();
  Serial.println("Start OK");
  display.println("Gotowy");
  display.display();
}

void serialReader()
{

  String(userInput);
  while (Serial.available() > 0)
  {
    char userTyping = Serial.read();
    if (userTyping == '\n')
    {
      display.clearDisplay(); // Czyszczenie ekranu
      display.println(userInput);
      display.display(); // Wyświetlenie na ekranie
    }
    userInput += userTyping;
  }
}

void loop()
{

  serialReader();
}