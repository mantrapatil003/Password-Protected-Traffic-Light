
int red = 8;
int yellow = 9;
int green = 10;

String password = "CHANGE-ME";
String input = "";

bool loggedIn = false;
bool autoMode = false;
bool locked = false;

int attempts = 0;

unsigned long lockStart = 0;
unsigned long phaseStart = 0;

int phase = 0;

// Turn OFF all LEDs
void allOff() {
  digitalWrite(red, LOW);
  digitalWrite(yellow, LOW);
  digitalWrite(green, LOW);
}

// Start automatic traffic sequence
void startAuto() {
  autoMode = true;
  phase = 0;
  phaseStart = millis();

  allOff();

  Serial.println("AUTOMATIC MODE STARTED");
  Serial.println("Type STOP to stop.");
}

// Update automatic traffic sequence
void updateAuto() {
  unsigned long elapsed = millis() - phaseStart;

  // RED BLINKING FOR 5 SECONDS
  if (phase == 0) {
    digitalWrite(yellow, LOW);
    digitalWrite(green, LOW);

    if (elapsed < 5000) {
      if ((elapsed / 500) % 2 == 0) {
        digitalWrite(red, HIGH);
      } else {
        digitalWrite(red, LOW);
      }
    } else {
      digitalWrite(red, LOW);
      digitalWrite(green, HIGH);

      phase = 1;
      phaseStart = millis();
    }
  }

  // GREEN ON FOR 4 SECONDS
  else if (phase == 1) {
    if (elapsed >= 4000) {
      digitalWrite(green, LOW);
      digitalWrite(yellow, HIGH);

      phase = 2;
      phaseStart = millis();
    }
  }

  // YELLOW ON FOR 2 SECONDS
  else if (phase == 2) {
    if (elapsed >= 2000) {
      digitalWrite(yellow, LOW);
      digitalWrite(red, HIGH);

      phase = 0;
      phaseStart = millis();
    }
  }
}

// Process commands
void processCommand(String cmd) {
  cmd.trim();
  cmd.toUpperCase();

  // Check lockout
  if (locked) {
    Serial.println("SYSTEM LOCKED. Please wait.");
    return;
  }

  // LOGIN
  if (!loggedIn) {
    if (cmd == password) {
      loggedIn = true;
      attempts = 0;

      Serial.println("ACCESS GRANTED!");
      Serial.println("1 = RED");
      Serial.println("2 = GREEN");
      Serial.println("3 = YELLOW");
      Serial.println("4 = AUTO");
      Serial.println("5 = LOGOUT");
    } else {
      attempts++;

      Serial.println("WRONG PASSWORD!");

      if (attempts >= 3) {
        locked = true;
        lockStart = millis();

        Serial.println("SECURITY ALERT!");
        Serial.println("LOCKED FOR 15 SECONDS.");
      }
    }

    return;
  }

  // STOP AUTOMATIC MODE
  if (cmd == "STOP") {
    autoMode = false;
    allOff();

    Serial.println("AUTOMATIC MODE STOPPED.");
    return;
  }

  // MANUAL RED
  if (cmd == "1" || cmd == "RED") {
    autoMode = false;
    allOff();

    digitalWrite(red, HIGH);
    Serial.println("RED ON");
  }

  // MANUAL GREEN
  else if (cmd == "2" || cmd == "GREEN") {
    autoMode = false;
    allOff();

    digitalWrite(green, HIGH);
    Serial.println("GREEN ON");
  }

  // MANUAL YELLOW
  else if (cmd == "3" || cmd == "YELLOW") {
    autoMode = false;
    allOff();

    digitalWrite(yellow, HIGH);
    Serial.println("YELLOW ON");
  }

  // AUTOMATIC MODE
  else if (cmd == "4" || cmd == "AUTO") {
    startAuto();
  }

  // LOGOUT
  else if (cmd == "5" || cmd == "LOGOUT") {
    autoMode = false;
    loggedIn = false;
    allOff();

    Serial.println("LOGGED OUT.");
    Serial.println("Enter Password:");
  }

  else {
    Serial.println("INVALID COMMAND!");
  }
}

void setup() {
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);

  allOff();

  Serial.begin(9600);

  Serial.println();
  Serial.println("==============================");
  Serial.println("CYBERSECURE TRAFFIC CONTROLLER");
  Serial.println("==============================");
  Serial.println("Arduino Started Successfully!");
  Serial.println("Enter Password:");
}

void loop() {

  // Handle lockout timer
  if (locked) {
    if (millis() - lockStart >= 15000) {
      locked = false;
      attempts = 0;

      Serial.println("LOCKOUT ENDED.");
      Serial.println("Enter Password:");
    }
  }

  // Read commands continuously
  if (Serial.available()) {
    input = Serial.readStringUntil('\n');
    processCommand(input);
  }

  // Run automatic sequence
  if (autoMode && loggedIn && !locked) {
    updateAuto();
  }
}
