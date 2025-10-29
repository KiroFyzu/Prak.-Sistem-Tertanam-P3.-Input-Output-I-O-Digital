// Deklarasi pin LED
int led1 = 2;
int led2 = 3;
int led3 = 4;
int led4 = 5;

int tombol1 = 8;  // untuk running mode
int tombol2 = 9;  // untuk blinking mode

int mode = 0;  // 0 = none, 1 = running, 2 = blinking

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);

  pinMode(tombol1, INPUT_PULLUP);
  pinMode(tombol2, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(tombol1) == LOW) {
    mode = 1; // running mode
    delay(200); 
  }

  if (digitalRead(tombol2) == LOW) {
    mode = 2; // blinking mode
    delay(200);
  }

  if (mode == 1) {
    runningMode();
  } 
  else if (mode == 2) {
    blinkingMode();
  }
}

// FUNGSI MODE RUNNING
void runningMode() {
  digitalWrite(led1, HIGH);
  delay(150);
  digitalWrite(led1, LOW);

  digitalWrite(led2, HIGH);
  delay(150);
  digitalWrite(led2, LOW);

  digitalWrite(led3, HIGH);
  delay(150);
  digitalWrite(led3, LOW);

  digitalWrite(led4, HIGH);
  delay(150);
  digitalWrite(led4, LOW);
}

// FUNGSI MODE BLINKING
void blinkingMode() {
  // semua LED ON
  digitalWrite(led1, HIGH);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, HIGH);
  digitalWrite(led4, HIGH);
  delay(300);

  // semua LED OFF
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  digitalWrite(led4, LOW);
  delay(300);
}
