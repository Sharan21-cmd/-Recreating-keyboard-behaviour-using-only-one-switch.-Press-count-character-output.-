Single-Switch Character Input System

This project simulates basic keyboard logic using only one physical switch.
Each time the switch is pressed, the system increments a counter and maps the press count to a specific alphabet character (S, H, A, R, N).
After a short timeout, the corresponding letter is printed, similar to how multi-tap or keypad-style input works.

Features
Single push button used as a multi-character input device
Internal pull-up configuration (no external resistors needed)
Press-count detection with debounce logic
Timeout-based character decision
Simple state machine for cycling through characters
Use Case

Useful for understanding:

Keyboard input mapping
Debounce handling
Event counting
Embedded UI/UX using minimal hardware
🔥 README (More Technical)
Single Button Multi-Character Input (Keyboard Simulation)

This prototype demonstrates how a single switch can be used to generate multiple alphabet inputs—similar to old mobile keypad typing logic.
The system tracks the number of presses within a defined time window and outputs the corresponding character.

How It Works
A push button is connected to GPIO with INPUT_PULLUP
Each LOW signal increments a pressCount
A timeout (1s) determines when the character should be finalized
Different press counts map to different characters
After printing, the counter resets for the next input
Core Concepts
Debouncing using software delay
Event counting
Time-based character selection
GPIO interrupt simulation using polling
