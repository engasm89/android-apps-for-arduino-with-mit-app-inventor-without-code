// Simulate Bluetooth control commands as would be triggered from MIT App Inventor
#include <stdio.h> // Logging
#include <string.h> // Command parsing

static int led = 0; // LED state
static int relay = 0; // Relay state

const char* handle(const char* cmd) { // Interpret command string
  if (!cmd) return "ERR"; // Null guard
  if (!strcmp(cmd, "LED ON")) { led = 1; return "OK"; } // LED on
  if (!strcmp(cmd, "LED OFF")) { led = 0; return "OK"; } // LED off
  if (!strcmp(cmd, "RELAY ON")) { relay = 1; return "OK"; } // Relay on
  if (!strcmp(cmd, "RELAY OFF")) { relay = 0; return "OK"; } // Relay off
  if (!strcmp(cmd, "STATUS")) { static char buf[32]; snprintf(buf, sizeof(buf), "LED=%d RELAY=%d", led, relay); return buf; } // Status
  return "UNKNOWN"; // Unknown command
}

int main(void) { // Entry
  printf("Android Apps for Arduino with MIT App Inventor without Code\n"); // Title
  const char* seq[] = {"LED ON","STATUS","RELAY ON","STATUS","LED OFF","RELAY OFF","STATUS"}; // Sample flow
  for (int i = 0; i < 7; ++i) { // Iterate commands
    const char* cmd = seq[i]; // Current
    const char* res = handle(cmd); // Response
    printf("CMD='%s' RES='%s'\n", cmd, res); // Log
  } // End loop
  return 0; // Exit
} // End main
