// =====================================================================
// C - LESSON 03: arrays, and arrays with functions
// Theory: see the chat notes.
// =====================================================================

#include <stdio.h>

// ---------------------------------------------------------------------
// Function prototypes (Exercises 2, 3 and 4) go HERE, above main.

// ---------------------------------------------------------------------


int main(void)
{
    // -----------------------------------------------------------------
    // Exercise 1 - create and print an array
    // Create a float array called readings with these 5 temperatures:
    //   24.5, 26.0, 31.5, 29.0, 22.0
    // Calculate how many elements it has with sizeof (do not write 5)
    // and save it in an int called count.
    // Print count, and then every reading with a for loop.
    // Expected output:
    // Count: 5
    // Reading 0: 24.5 C
    // Reading 1: 26.0 C
    // Reading 2: 31.5 C
    // Reading 3: 29.0 C
    // Reading 4: 22.0 C
    // -----------------------------------------------------------------



    // -----------------------------------------------------------------
    // Exercise 2 - average, max and min
    // Write these functions BELOW main (and their prototypes ABOVE main):
    //   float average(const float values[], int count)
    //   float max_value(const float values[], int count)
    //   float min_value(const float values[], int count)
    // Call them with readings. Then create a second array called freezer
    // with -5.0, -12.5 and -3.0, and call them again.
    // Expected output:
    // Room: avg 26.6 | max 31.5 | min 22.0
    // Freezer: avg -6.8 | max -3.0 | min -12.5
    // -----------------------------------------------------------------



    // -----------------------------------------------------------------
    // Exercise 3 - count the values above a limit
    // Write: int count_above(const float values[], int count, float limit)
    // It returns how many values are greater than limit.
    // Call it with readings, using the limits 28.0, 31.5 and 0.0.
    // Expected output:
    // Above 28.0: 2
    // Above 31.5: 0
    // Above 0.0: 5
    // -----------------------------------------------------------------



    // -----------------------------------------------------------------
    // Exercise 4 - a function that changes the array
    // The sensor always reads 0.5 degrees too high. Write:
    //   void calibrate(float values[], int count, float offset)
    // It adds offset to every element. It prints nothing.
    // Call it with readings and -0.5, then print readings on ONE line,
    // separated by single spaces (no extra space at the end).
    // Expected output:
    // 24.0 25.5 31.0 28.5 21.5
    // Question (answer in a comment): calibrate returns nothing, so why
    // did readings change in main?
    // -----------------------------------------------------------------



    // -----------------------------------------------------------------
    // Bonus - keep only the last 4 readings (ring buffer)
    // A microcontroller has little memory, so it cannot save every
    // reading forever. Create int history[4] = {0}, and an int array
    // called incoming with: 10, 20, 30, 40, 50, 60.
    // Save every incoming value in history. When history is full, go back
    // to position 0 and overwrite the oldest value. Hint: %
    // Then print history on one line.
    // Expected output:
    // 50 60 30 40
    // -----------------------------------------------------------------


    return 0;
}

// ---------------------------------------------------------------------
// Function definitions (Exercises 2, 3 and 4) go HERE, below main.
// ---------------------------------------------------------------------

