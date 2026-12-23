// =====================================================================
// C - LESSON 02: if/else, loops and functions
// Theory: see the chat notes.
// =====================================================================

#include <stdio.h>
#include <stdbool.h>

// ---------------------------------------------------------------------
// Function prototypes (Exercise 4 and Bonus) go HERE, above main.

float to_fahrenheit(float celsius);
bool is_hot(float celsius);
int clamp(int value, int min, int max);
// ---------------------------------------------------------------------


int main(void)
{
    // -----------------------------------------------------------------
    // Exercise 1 - if / else if / else
    // Create an int temperature = 31.
    // Print the status of the room:
    //   below 18       -> "Cold"
    //   18 to 27       -> "OK"
    //   above 27       -> "Hot"
    // Then change temperature to 12 and 22 to test the other cases.
    // Expected output (with 31):
    // Temperature 31: Hot
    // -----------------------------------------------------------------

    int temperature = 31;

    if (temperature < 18){
        printf("Temperature %d: Cold\n",temperature);
    }
    else if (temperature >= 18 && temperature <= 27){
        printf("Temperature %d: OK\n",temperature);
    }
    else{
        printf("Temperature %d: Hot\n",temperature);

    }


    // -----------------------------------------------------------------
    // Exercise 2 - for loop (countdown)
    // Use a for loop that counts DOWN from 5 to 1.
    // After the loop, print "Go!".
    // Expected output:
    // Starting in 5...
    // Starting in 4...
    // Starting in 3...
    // Starting in 2...
    // Starting in 1...
    // Go!
    // -----------------------------------------------------------------

    for (int i = 5; i > 0; i--){
        printf("Starting in %d...\n",i);
    }

    printf("Go!\n");


    // -----------------------------------------------------------------
    // Exercise 3 - while loop + overflow
    // Create an unsigned char counter = 250 (1 byte, range 0 to 255).
    // Use a while loop that runs exactly 10 times. Each time, print
    // the counter and then add 1 to it.
    // Print all the values on ONE line, separated by single spaces
    // (no extra space at the end).
    // Expected output:
    // 250 251 252 253 254 255 0 1 2 3
    // Question (answer in a comment): why does it go from 255 to 0?
    // -----------------------------------------------------------------

    unsigned char counter = 250;

    int iterator = 10;
    
    while (iterator > 0){
        if (iterator != 10){
            printf(" ");
        }
        printf("%d",counter);
        counter++;
        iterator--;
    }
    printf("\n");

    // Answer: unsigned char is 1 byte (0 to 255). When it is 255 and we add 1,
    // it overflows and wraps around to 0.


    // -----------------------------------------------------------------
    // Exercise 4 - functions
    // Write two functions BELOW main (and their prototypes ABOVE main):
    //   float to_fahrenheit(float celsius)  -> returns F = C * 9 / 5 + 32
    //   bool  is_hot(float celsius)         -> returns true if C > 30
    // Call them with 25 and with 35.
    // Print bool values with %d (true prints 1, false prints 0).
    // Expected output:
    // 25.0 C = 77.0 F | hot: 0
    // 35.0 C = 95.0 F | hot: 1
    // -----------------------------------------------------------------

    

    printf("%.1f C = %.1f F | hot: %d\n",25.0,to_fahrenheit(25.0), is_hot(25.0));
    printf("%.1f C = %.1f F | hot: %d\n",35.0, to_fahrenheit(35.0), is_hot(35.0));



    // -----------------------------------------------------------------
    // Bonus - clamp (used a lot in embedded, e.g. PWM goes 0 to 255)
    // Write a function int clamp(int value, int min, int max) that:
    //   returns min   if value < min
    //   returns max   if value > max
    //   returns value otherwise
    // Call it with (300, 0, 255), (-5, 0, 255) and (128, 0, 255).
    // Expected output:
    // 255 0 128
    // -----------------------------------------------------------------

    printf("%d %d %d\n",clamp(300,0,255), clamp(-5, 0, 255), clamp(128, 0, 255));




    return 0;
}

// ---------------------------------------------------------------------
// Function definitions (Exercise 4 and Bonus) go HERE, below main.
// ---------------------------------------------------------------------

float to_fahrenheit(float celsius){
    float F = celsius * 9 / 5 + 32;
    return F;
}

bool is_hot(float celsius){
    float C = celsius;
    
    return C > 30;
}


int clamp(int value, int min, int max){
    if (value < min){
        return min;
    }
    else if (value > max){
        return max;
    }
    else{
        return value;
    }
}
