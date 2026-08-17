# ============================================================
# Smart Parking System
# Phase 13 - VS Code Software Simulation
# ============================================================

TOTAL_SLOTS = 4
OCCUPIED_THRESHOLD = 20.0


def check_slot(distance):
    """
    Classify parking slot based on simulated
    ultrasonic sensor distance.
    """

    if distance <= OCCUPIED_THRESHOLD:
        return "OCCUPIED"
    else:
        return "FREE"


def simulate_scenario(name, distances):

    print("\n" + "=" * 55)
    print(f"SCENARIO: {name}")
    print("=" * 55)

    occupied_slots = 0

    # ---------------------------------------------
    # Slot detection
    # ---------------------------------------------

    for i, distance in enumerate(distances, start=1):

        status = check_slot(distance)

        print(
            f"Slot {i} | "
            f"Distance: {distance:5.1f} cm | "
            f"Status: {status}"
        )

        if status == "OCCUPIED":
            occupied_slots += 1

    # ---------------------------------------------
    # Available slot calculation
    # ---------------------------------------------

    available_slots = TOTAL_SLOTS - occupied_slots

    print("-" * 55)

    print(f"Total Slots     : {TOTAL_SLOTS}")
    print(f"Occupied Slots  : {occupied_slots}")
    print(f"Available Slots : {available_slots}")

    # ---------------------------------------------
    # LED simulation
    # ---------------------------------------------

    print("\nLED STATUS:")

    for i, distance in enumerate(distances, start=1):

        status = check_slot(distance)

        if status == "OCCUPIED":
            print(f"Slot {i} -> RED LED ON")
        else:
            print(f"Slot {i} -> GREEN LED ON")

    # ---------------------------------------------
    # Parking system response
    # ---------------------------------------------

    print("\nSYSTEM STATUS:")

    if available_slots == 0:

        print("LCD    -> PARKING FULL")
        print("BUZZER -> ON")
        print("GATE   -> CLOSED")

    else:

        print("LCD    -> SMART PARKING")
        print(f"LCD    -> Available: {available_slots}")
        print("BUZZER -> OFF")
        print("GATE   -> CLOSED")

    print("=" * 55)


# ============================================================
# TEST SCENARIOS
# ============================================================

print("\n")
print("=" * 55)
print("SMART PARKING SYSTEM")
print("VS CODE SOFTWARE SIMULATION")
print("=" * 55)

# Test 1: All slots free
simulate_scenario(
    "ALL SLOTS FREE",
    [30.0, 35.0, 40.0, 45.0]
)

# Test 2: One occupied
simulate_scenario(
    "ONE OCCUPIED / THREE FREE",
    [15.0, 35.0, 40.0, 45.0]
)

# Test 3: Two occupied
simulate_scenario(
    "TWO OCCUPIED / TWO FREE",
    [15.0, 35.0, 12.0, 40.0]
)

# Test 4: Three occupied
simulate_scenario(
    "THREE OCCUPIED / ONE FREE",
    [10.0, 15.0, 18.0, 35.0]
)

# Test 5: Parking full
simulate_scenario(
    "PARKING FULL",
    [10.0, 12.0, 15.0, 18.0]
)

# Test 6: Threshold boundary
simulate_scenario(
    "THRESHOLD TEST",
    [19.0, 20.0, 21.0, 25.0]
)

print("\n")
print("=" * 55)
print("ALL SIMULATION TESTS COMPLETED")
print("=" * 55)