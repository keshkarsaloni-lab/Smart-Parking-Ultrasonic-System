// ============================================================
// Smart Parking System
// Phase 13: Software-Based Virtual Simulation
// No Hardware / No Wokwi
// ============================================================

const int TOTAL_SLOTS = 4;

// Parking threshold
const float OCCUPIED_THRESHOLD = 20.0;

// ------------------------------------------------------------
// Simulated sensor distances
// These values represent virtual ultrasonic readings
// ------------------------------------------------------------

float simulatedDistance[TOTAL_SLOTS] = {
  15.0,
  35.0,
  12.0,
  40.0
};

// ------------------------------------------------------------
// Slot classification
// ------------------------------------------------------------

bool isOccupied(float distance) {

  if (distance <= OCCUPIED_THRESHOLD) {
    return true;
  }

  return false;
}

// ------------------------------------------------------------
// Simulate one parking scenario
// ------------------------------------------------------------

void simulateParkingScenario(
  float distances[],
  const char* scenarioName
) {

  Serial.println();
  Serial.println("================================");
  Serial.print("SCENARIO: ");
  Serial.println(scenarioName);
  Serial.println("================================");

  int occupiedSlots = 0;

  // Process all parking slots
  for (int i = 0; i < TOTAL_SLOTS; i++) {

    float distance = distances[i];

    Serial.print("Slot ");
    Serial.print(i + 1);

    Serial.print(" | Distance: ");
    Serial.print(distance);
    Serial.print(" cm | ");

    if (isOccupied(distance)) {

      occupiedSlots++;

      Serial.println("OCCUPIED");
    }
    else {

      Serial.println("FREE");
    }
  }

  // Calculate available slots
  int availableSlots =
    TOTAL_SLOTS - occupiedSlots;

  Serial.println("--------------------------------");

  Serial.print("Occupied Slots: ");
  Serial.println(occupiedSlots);

  Serial.print("Available Slots: ");
  Serial.println(availableSlots);

  // ----------------------------------------------------------
  // Simulate LED output
  // ----------------------------------------------------------

  Serial.println();
  Serial.println("LED STATUS:");

  for (int i = 0; i < TOTAL_SLOTS; i++) {

    if (isOccupied(distances[i])) {

      Serial.print("Slot ");
      Serial.print(i + 1);
      Serial.println(" -> RED LED ON");
    }
    else {

      Serial.print("Slot ");
      Serial.print(i + 1);
      Serial.println(" -> GREEN LED ON");
    }
  }

  // ----------------------------------------------------------
  // Simulate LCD output
  // ----------------------------------------------------------

  Serial.println();
  Serial.println("LCD OUTPUT:");

  if (availableSlots == 0) {

    Serial.println("PARKING FULL");
    Serial.println("No Slots");
  }
  else {

    Serial.println("SMART PARKING");

    Serial.print("Available: ");
    Serial.println(availableSlots);
  }

  // ----------------------------------------------------------
  // Simulate buzzer and servo
  // ----------------------------------------------------------

  Serial.println();
  Serial.println("SYSTEM ALERTS:");

  if (availableSlots == 0) {

    Serial.println("BUZZER -> ON");
    Serial.println("SERVO  -> CLOSED");
  }
  else {

    Serial.println("BUZZER -> OFF");
    Serial.println("SERVO  -> CLOSED");
  }

  Serial.println("================================");
}

// ============================================================
// SETUP
// ============================================================

void setup() {

  Serial.begin(9600);

  Serial.println("================================");
  Serial.println("SMART PARKING SYSTEM");
  Serial.println("PHASE 13");
  Serial.println("SOFTWARE-BASED VIRTUAL SIMULATION");
  Serial.println("================================");

  // ----------------------------------------------------------
  // Scenario 1
  // 2 occupied, 2 free
  // ----------------------------------------------------------

  float scenario1[TOTAL_SLOTS] = {
    15.0,
    35.0,
    12.0,
    40.0
  };

  simulateParkingScenario(
    scenario1,
    "2 OCCUPIED / 2 FREE"
  );

  // ----------------------------------------------------------
  // Scenario 2
  // 1 occupied, 3 free
  // ----------------------------------------------------------

  float scenario2[TOTAL_SLOTS] = {
    10.0,
    30.0,
    35.0,
    40.0
  };

  simulateParkingScenario(
    scenario2,
    "1 OCCUPIED / 3 FREE"
  );

  // ----------------------------------------------------------
  // Scenario 3
  // 3 occupied, 1 free
  // ----------------------------------------------------------

  float scenario3[TOTAL_SLOTS] = {
    10.0,
    15.0,
    18.0,
    35.0
  };

  simulateParkingScenario(
    scenario3,
    "3 OCCUPIED / 1 FREE"
  );

  // ----------------------------------------------------------
  // Scenario 4
  // All slots occupied
  // ----------------------------------------------------------

  float scenario4[TOTAL_SLOTS] = {
    10.0,
    12.0,
    15.0,
    18.0
  };

  simulateParkingScenario(
    scenario4,
    "PARKING FULL"
  );

  Serial.println();
  Serial.println("================================");
  Serial.println("VIRTUAL SIMULATION COMPLETE");
  Serial.println("================================");
}

// ============================================================
// LOOP
// ============================================================

void loop() {

  // Simulation is executed once during setup.
}