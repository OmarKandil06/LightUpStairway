// LED pins
int leds[] = {9, 10, 11, 12, 13};
int totalLeds = 5;

// IR sensor pins
int irBottom = 6;   // detects person going UP
int irTop = 7;      // detects person going DOWN

void setup() {
  // Set LED pins as OUTPUT
  for (int i = 0; i < totalLeds; i++) {
    pinMode(leds[i], OUTPUT);
  }

  // Set IR sensor pins as INPUT
  pinMode(irBottom, INPUT);
  pinMode(irTop, INPUT);
}

void loop() {

  // 🔼 Person going UP
  if (digitalRead(irBottom) == LOW) {  
    // Turn LEDs ON from 9 to 13
    for (int i = 0; i < totalLeds; i++) {
      digitalWrite(leds[i], HIGH);
      delay(500);   // delay between LEDs
    }

    delay(3000);    // all LEDs ON for 3 seconds

    // Turn all LEDs OFF
    for (int i = 0; i < totalLeds; i++) {
      digitalWrite(leds[i], LOW);
    }
  }

  // 🔽 Person going DOWN
  if (digitalRead(irTop) == LOW) {  
    // Turn LEDs ON from 13 to 9
    for (int i = totalLeds - 1; i >= 0; i--) {
      digitalWrite(leds[i], HIGH);
      delay(500);
    }

    delay(3000);    // all LEDs ON for 3 seconds

    // Turn all LEDs OFF
    for (int i = 0; i < totalLeds; i++) {
      digitalWrite(leds[i], LOW);
    }
  }
}
