
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// =========================
// OLED Configuration
// =========================
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  -1
);

// =========================
// Pin Definitions
// =========================
#define PIR_PIN     13
#define MQ2_PIN     34
#define TRIG_PIN     5
#define ECHO_PIN    18
#define BUZZER_PIN  26

// =========================
// Variables
// =========================
int visitorCount = 0;
bool previousPirState = LOW;

// =========================
// Ultrasonic Function
// =========================
float getDistance() {

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);

  if (duration == 0) {
    return -1;
  }

  float distance = duration * 0.034 / 2.0;

  return distance;
}

// =========================
// Setup
// =========================
void setup() {

  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  pinMode(BUZZER_PIN, OUTPUT);

  // OLED I2C Pins
  Wire.begin(21, 22);

  // OLED Initialize
  if (!display.begin(
        SSD1306_SWITCHCAPVCC,
        0x3C))
  {
    Serial.println("OLED initialization failed");

    while (true);
  }

  // Welcome Screen
  display.clearDisplay();

  display.setTextSize(2);
  display.setTextColor(WHITE);

  display.setCursor(10, 15);
  display.println("SMART");

  display.setCursor(10, 38);
  display.println("WASHROOM");

  display.display();

  delay(2000);
}

// =========================
// Main Loop
// =========================
void loop() {

  // Read Sensors
  bool pirState = digitalRead(PIR_PIN);

  int mq2Value = analogRead(MQ2_PIN);

  float distance = getDistance();

  // Visitor Counter
  if (pirState == HIGH &&
      previousPirState == LOW)
  {
    visitorCount++;
  }

  previousPirState = pirState;

  // Buzzer ON when motion detected
  if (pirState == HIGH) {
    digitalWrite(BUZZER_PIN, HIGH);
  } else {
    digitalWrite(BUZZER_PIN, LOW);
  }

  // =====================
  // OLED Dashboard
  // =====================

  display.clearDisplay();

  display.setTextSize(1);

  display.setCursor(0, 0);
  display.println("SMART WASHROOM");

  // PIR Status
  display.setCursor(0, 12);
  display.print("PIR: ");

  if (pirState) {
    display.println("MOTION");
  } else {
    display.println("NO MOTION");
  }

  // MQ2 Value
  display.setCursor(0, 24);
  display.print("MQ2: ");
  display.println(mq2Value);

  // Distance
  display.setCursor(0, 36);
  display.print("DIST: ");
  display.print(distance);
  display.println(" cm");

  // Visitor Count
  display.setCursor(0, 48);
  display.print("COUNT: ");
  display.println(visitorCount);

  display.display();

  // =====================
  // Serial Monitor Output
  // =====================

  Serial.println("====================");

  Serial.print("PIR Status : ");
  Serial.println(
    pirState ?
    "MOTION DETECTED" :
    "NO MOTION"
  );

  Serial.print("MQ2 Value  : ");
  Serial.println(mq2Value);

  Serial.print("Distance   : ");
  Serial.print(distance);
  Serial.println(" cm");

  Serial.print("Visitors   : ");
  Serial.println(visitorCount);

  Serial.println("====================");

  delay(500);
}
```
