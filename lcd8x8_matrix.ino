#include <LedControl.h>

// DIN pin 12, CLK pin 11, CS pin 10
LedControl lc = LedControl(12, 11, 10, 1);

// Define number "2" pattern for 8x8 matrix
byte two[8] = {
  B00111100,  //   ****
  B01100110,  //  **  **
  B00000110,  //      **
  B00001100,  //     **
  B00011000,  //    **
  B00110000,  //   **
  B01100000,  //  **
  B01111110   //  ******
};

void setup() {
  lc.shutdown(0, false);   // Wake up matrix
  lc.setIntensity(0, 8);   // Set brightness (0-15)
  lc.clearDisplay(0);      // Clear screen

  // Send pattern to matrix
  for (int i = 0; i < 8; i++) {
    lc.setRow(0, i, two[i]);
  }
}

void loop() {
  // nothing to do here
}