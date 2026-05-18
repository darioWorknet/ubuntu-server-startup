#include <Arduino.h>
#include <Keyboard.h>

void setup() {
  pinMode(6, OUTPUT);
  Keyboard.begin();

  // Blink LED on pin 6 during the 16s idle delay
  for (int i = 0; i < 9; i++) {
    digitalWrite(6, HIGH);
    delay(500);
    digitalWrite(6, LOW);
    delay(500);
  }
  
  // Press F11 once per second for 10 seconds
  for (int i = 0; i < 9; i++) {
    Keyboard.press(KEY_F11);
    delay(100);
    Keyboard.release(KEY_F11);
    delay(900); // Wait the rest of the second
  }
  
  delay(500);
  
  // Press Down Arrow
  Keyboard.press(KEY_DOWN_ARROW);
  delay(100);
  Keyboard.release(KEY_DOWN_ARROW);
  
  delay(1000);
  
  // Press Enter
  Keyboard.press(KEY_RETURN);
  delay(100);
  Keyboard.release(KEY_RETURN);
  
  delay(1000);
  
  // Press Enter
  Keyboard.press(KEY_RETURN);
  delay(100);
  Keyboard.release(KEY_RETURN);
  
  Keyboard.end();
}

void loop() {
  // Nothing here — runs once
}