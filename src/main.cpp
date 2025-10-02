#include <OneButton.h>

#define BUTTON_PIN 25   // GPIO nối nút nhấn
#define LED_PIN 26     // GPIO nối LED

OneButton button(BUTTON_PIN, true); // true = INPUT_PULLUP

bool ledState = false;     // Trạng thái LED
bool blinkMode = false;    // Chế độ nháy
unsigned long previousMillis = 0;
const long interval = 500; // chu kỳ nháy LED (ms)

void handleSingleClick();
void handleDoubleClick();


void setup() {
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  // Gắn sự kiện cho nút nhấn
  button.attachClick(handleSingleClick);       // 1 click
  button.attachDoubleClick(handleDoubleClick); // 2 click

  Serial.begin(115200);
  Serial.println("Ready...");
}

void loop() {
  button.tick();

  // Nếu đang nháy LED
  if (blinkMode) {
    unsigned long currentMillis = millis();
    if (currentMillis - previousMillis >= interval) {
      previousMillis = currentMillis;
      ledState = !ledState;
      digitalWrite(LED_PIN, ledState);
    }
  }
}

// ---------------- Sự kiện ----------------

void handleSingleClick() {
  if (blinkMode) {
    // Nếu đang nháy thì tắt nháy
    blinkMode = false;
    ledState = false;
    digitalWrite(LED_PIN, LOW);
    Serial.println("Exit blink mode");
  } else {
    // Bật/tắt LED bình thường
    ledState = !ledState;
    digitalWrite(LED_PIN, ledState);
    Serial.print("LED: ");
    Serial.println(ledState ? "ON" : "OFF");
  }
}

void handleDoubleClick() {
  blinkMode = true;
  Serial.println("Blink mode ON");
}
