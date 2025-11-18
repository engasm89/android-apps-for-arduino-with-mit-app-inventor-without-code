/*
 * Course: Android Apps For Arduino With Mit App Inventor Without Code
 * Platform: Arduino
 * Author: Ashraf S A AlMadhoun
 * 
 * Description:
 * This code demonstrates the core concepts taught in the "Android Apps For Arduino With Mit App Inventor Without Code" course.
 * It provides a practical implementation that students can study, modify, and
 * use as a foundation for their own projects.
 * 
 * Learning Objectives:
 * - Understand the fundamental principles covered in this course
 * - Practice implementing the concepts with real code
 * - Build a working example that can be extended
 * 
 * Hardware Requirements:
 * - Development board (Arduino)
 * - Components as specified in CIRCUIT.md
 * - USB cable for programming
 * 
 * Pin Connections:
 * Refer to CIRCUIT.md for detailed wiring diagrams and pin assignments.
 * 
 * Usage:
 * 1. Review the code structure and comments
 * 2. Connect hardware according to CIRCUIT.md
 * 3. Upload code to your development board
 * 4. Monitor serial output for debugging
 * 
 * Course Link: https://www.udemy.com/course/android-apps-for-arduino-with-mit-app-inventor-without-code/
 * Repository: https://github.com/engasm89/android-apps-for-arduino-with-mit-app-inventor-without-code
 * 
 * Copyright (c) 2025 Ashraf S A AlMadhoun
 * Licensed under MIT License
 */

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

int main(void) { // Program entry point
  printf("Android Apps for Arduino with MIT App Inventor without Code\n"); // Title
  const char* seq[] = {"LED ON","STATUS","RELAY ON","STATUS","LED OFF","RELAY OFF","STATUS"}; // Sample flow
  for (int i = 0; i < 7; ++i) { // Iterate commands
    const char* cmd = seq[i]; // Current
    const char* res = handle(cmd); // Response
    printf("CMD='%s' RES='%s'\n", cmd, res); // Log
  } // End loop
  return 0; // Exit
} // End of main function
