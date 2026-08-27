#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);


// ================= SETUP =================

void setup() {

  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true);
  }

  display.clearDisplay();
  display.display();
}


// ================= MAIN LOOP =================

void loop() {

  // Normal face
  normalFace();
  delay(1500);

  // Look left
  lookLeft();
  delay(700);

  // Center
  normalFace();
  delay(500);

  // Look right
  lookRight();
  delay(700);

  // Center
  normalFace();
  delay(500);

  // Blink
  blink();
  delay(800);

  // Happy
  happyFace();
  delay(1500);

  // Angry
  angryFace();
  delay(1500);

  // Surprised
  surprisedFace();
  delay(1500);

  // Sleepy
  sleepyFace();
  delay(1500);
}


// =================================================
// NORMAL FACE
// =================================================

void normalFace() {

  display.clearDisplay();

  // Left eye
  display.fillRoundRect(5, 8, 52, 40, 10, WHITE);

  // Right eye
  display.fillRoundRect(71, 8, 52, 40, 10, WHITE);

  // Pupils
  display.fillCircle(31, 28, 9, BLACK);
  display.fillCircle(97, 28, 9, BLACK);

  // Mouth
  display.drawRoundRect(50, 52, 28, 8, 3, WHITE);

  display.display();
}


// =================================================
// LOOK LEFT
// =================================================

void lookLeft() {

  display.clearDisplay();

  // Eyes
  display.fillRoundRect(5, 8, 52, 40, 10, WHITE);
  display.fillRoundRect(71, 8, 52, 40, 10, WHITE);

  // Pupils left
  display.fillCircle(21, 28, 9, BLACK);
  display.fillCircle(87, 28, 9, BLACK);

  // Mouth
  display.drawRoundRect(50, 52, 28, 8, 3, WHITE);

  display.display();
}


// =================================================
// LOOK RIGHT
// =================================================

void lookRight() {

  display.clearDisplay();

  // Eyes
  display.fillRoundRect(5, 8, 52, 40, 10, WHITE);
  display.fillRoundRect(71, 8, 52, 40, 10, WHITE);

  // Pupils right
  display.fillCircle(41, 28, 9, BLACK);
  display.fillCircle(107, 28, 9, BLACK);

  // Mouth
  display.drawRoundRect(50, 52, 28, 8, 3, WHITE);

  display.display();
}


// =================================================
// BLINK
// =================================================

void blink() {

  // Half blink
  display.clearDisplay();

  display.fillRoundRect(5, 27, 52, 8, 4, WHITE);
  display.fillRoundRect(71, 27, 52, 8, 4, WHITE);

  display.display();

  delay(100);


  // Completely closed
  display.clearDisplay();

  display.drawLine(5, 32, 57, 32, WHITE);
  display.drawLine(71, 32, 123, 32, WHITE);

  display.display();

  delay(120);


  // Open
  normalFace();
}


// =================================================
// HAPPY FACE
// =================================================

void happyFace() {

  display.clearDisplay();

  // Happy eyes
  display.fillRoundRect(8, 22, 45, 18, 8, WHITE);
  display.fillRoundRect(75, 22, 45, 18, 8, WHITE);

  // Pupils
  display.fillCircle(30, 31, 6, BLACK);
  display.fillCircle(98, 31, 6, BLACK);

  // Smile
  display.drawLine(48, 50, 54, 55, WHITE);
  display.drawLine(54, 55, 64, 58, WHITE);
  display.drawLine(64, 58, 74, 55, WHITE);
  display.drawLine(74, 55, 80, 50, WHITE);

  display.display();
}


// =================================================
// ANGRY FACE
// =================================================

void angryFace() {

  display.clearDisplay();

  // Angry eyebrows
  display.drawLine(7, 12, 52, 21, WHITE);
  display.drawLine(76, 21, 121, 12, WHITE);

  // Eyes
  display.fillRoundRect(8, 22, 45, 22, 6, WHITE);
  display.fillRoundRect(75, 22, 45, 22, 6, WHITE);

  // Pupils
  display.fillCircle(30, 33, 7, BLACK);
  display.fillCircle(98, 33, 7, BLACK);

  // Angry mouth
  display.drawLine(48, 56, 80, 56, WHITE);

  display.display();
}


// =================================================
// SURPRISED FACE
// =================================================

void surprisedFace() {

  display.clearDisplay();

  // Big eyes
  display.fillCircle(31, 27, 19, WHITE);
  display.fillCircle(97, 27, 19, WHITE);

  // Pupils
  display.fillCircle(31, 27, 7, BLACK);
  display.fillCircle(97, 27, 7, BLACK);

  // Open mouth
  display.fillCircle(64, 53, 8, WHITE);
  display.fillCircle(64, 53, 4, BLACK);

  display.display();
}


// =================================================
// SLEEPY FACE
// =================================================

void sleepyFace() {

  display.clearDisplay();

  // Closed sleepy eyes
  display.drawLine(8, 32, 52, 32, WHITE);
  display.drawLine(76, 32, 120, 32, WHITE);

  // Small mouth
  display.drawRoundRect(55, 49, 18, 7, 3, WHITE);

  display.display();
}