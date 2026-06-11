#include "Arduino.h"
#include <math.h>

const byte RED_PIN = 11;
const byte GREEN_PIN = 10;
const byte BLUE_PIN = 9;
const byte POT_PIN_0 = A0;
const byte POT_PIN_1 = A1;

const byte OFF = 0;
const byte DIM = 64;
const byte BRIGHT = DIM + 64;
const byte BRIGHTER = BRIGHT + 64;
const byte BRIGHTEST = 255;

const unsigned int COLOR_DELAY = 500;

void displayColor(byte red_level, byte green_level, byte blue_level);

void setup() {
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
  pinMode(BLUE_PIN, OUTPUT);
  pinMode(POT_PIN_0, INPUT);
  pinMode(POT_PIN_1, INPUT);
  Serial.begin(9600);
}

void loop() {
  int pot_read_0 = floor(analogRead(POT_PIN_0) / 4);
  int pot_read_1 = floor(analogRead(POT_PIN_1) / 4);
  Serial.print("Pot 0: ");
  Serial.print(pot_read_0);
  Serial.print("\n");
  Serial.print("Pot 1: ");
  Serial.print(pot_read_1);
  Serial.print("\n");
  // displayColor(OFF, OFF, OFF);
  // delay(COLOR_DELAY);
  // displayColor(DIM, OFF, OFF);
  // delay(COLOR_DELAY);
  // displayColor(BRIGHT, OFF, OFF);
  // delay(COLOR_DELAY);
  // displayColor(BRIGHTER, OFF, OFF);
  // delay(COLOR_DELAY);
  // displayColor(BRIGHTEST, OFF, OFF);
  // delay(COLOR_DELAY);

  // displayColor(OFF, BRIGHTER, OFF);
  // delay(COLOR_DELAY);
  // displayColor(OFF, OFF, BRIGHTER);
  // delay(COLOR_DELAY);

  // displayColor(BRIGHTER, BRIGHTER, OFF);
  // delay(COLOR_DELAY);
  // displayColor(OFF, BRIGHTER, BRIGHTER);
  // delay(COLOR_DELAY);
  // displayColor(BRIGHTER, OFF, BRIGHTER);
  // delay(COLOR_DELAY);

  // displayColor(BRIGHTEST, BRIGHTEST, BRIGHTEST);
  // delay(COLOR_DELAY);

  displayColor(pot_read_0, BRIGHT, pot_read_1);
  // delay(COLOR_DELAY);
  // displayColor(OFF, OFF, OFF);
  // delay(COLOR_DELAY);
}

void displayColor(byte red_level, byte green_level, byte blue_level) {
  analogWrite(RED_PIN, red_level);
  analogWrite(GREEN_PIN, green_level);
  analogWrite(BLUE_PIN, blue_level);
}
