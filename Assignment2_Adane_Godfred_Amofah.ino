int segmentPins[] = {2, 3, 4, 5, 6, 7, 9};
int buzzerPin = 8;
int numSegments = 7;
byte digits[10][7] = {
//a  b  c  d  e  f  g
{1, 1, 1, 1, 1, 1, 0}, // 0
{0, 1, 1, 0, 0, 0, 0}, // 1
{1, 1, 0, 1, 1, 0, 1}, // 2
{1, 1, 1, 1, 0, 0, 1}, // 3
{0, 1, 1, 0, 0, 1, 1}, // 4
{1, 0, 1, 1, 0, 1, 1}, // 5
{1, 0, 1, 1, 1, 1, 1}, // 6
{1, 1, 1, 0, 0, 0, 0}, // 7
{1, 1, 1, 1, 1, 1, 1}, // 8
{1, 1, 1, 1, 0, 1, 1}, // 9
};
 // Show digit function
void showDigit(int n) {
  if (n < 0 || n > 9) return;
  
  for (int i = 0; i < numSegments; i++) {
    digitalWrite(segmentPins[i], digits[n][i]);
  }
}

void setup() {
  Serial.begin(9600);
  pinMode(buzzerPin, OUTPUT);                 // Setting up buzzzer
  
  for (int i = 0; i < numSegments; i++) {
    pinMode(segmentPins[i], OUTPUT);         // Settting up each segment
}
  
  Serial.println("=== Beep Countdown Starting... ===");
  
  int count = 9;
  while (count != 0) {
    Serial.print("Counting: ");
    Serial.println(count);
    showDigit(count);
    tone(buzzerPin, 9000, 300);     // Short beeping
    delay(9000);
    count = count - 1;
  }
  
  showDigit(0);
  tone(buzzerPin, 1200, 9000);      // Long completion tone  
  Serial.println("=== Countdown Complete ===");
}

void loop() {}