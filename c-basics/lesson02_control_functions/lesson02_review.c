// =====================================================================
// C - LESSON 02 REVIEW: if/else, loops and functions
// Rule: solve it from memory, without opening lesson02.c.
// =====================================================================

#include <stdio.h>
#include <stdbool.h>

// ---------------------------------------------------------------------
// Function prototypes go HERE, above main.
void print_level(int percent);
float to_celsius(float fahrenheit);
bool is_freezing(float celsius);
int clamp(int value, int min, int max);

// ---------------------------------------------------------------------


int main(void)
{
    // -----------------------------------------------------------------
    // Review 1 - if / else if / else inside a function
    // Write: void print_level(int percent)
    // It prints the water level of a bowl:
    //   below 25       -> "Refill"
    //   25 to 75       -> "OK"
    //   above 75       -> "Full"
    // Call it with 10, 25, 75 and 90.
    // Expected output:
    // Level 10: Refill
    // Level 25: OK
    // Level 75: OK
    // Level 90: Full
    // -----------------------------------------------------------------

    print_level(10);
    print_level(25);
    print_level(75);
    print_level(90);



    // -----------------------------------------------------------------
    // Review 2 - for loop
    // Print the even numbers from 10 down to 0 on ONE line, separated
    // by single spaces (no extra space at the end).
    // Expected output:
    // 10 8 6 4 2 0
    // -----------------------------------------------------------------

    for (int i = 10; i>=0; i--){

        if (i == 0){
            printf("%d",i);
        }
        else if (i % 2 == 0){
            printf("%d ",i);
        }  
    }
    printf("\n");



    // -----------------------------------------------------------------
    // Review 3 - while loop
    // A bowl has 2000 ml. The dog drinks 350 ml each time.
    // Use a while loop that keeps going while there is enough water for
    // one more drink. Count the drinks. The water can never be negative.
    // Expected output:
    // Drinks: 5 | Left: 250 ml
    // -----------------------------------------------------------------

    int drinkCounter = 0;
    int bowlWaterMl = 2000;
    int dogSip = 350;
    
    while (bowlWaterMl - dogSip >= 0){
        bowlWaterMl -= dogSip;
        drinkCounter+=1;
    }

    printf("Drinks: %d | Left: %d ml\n",drinkCounter, bowlWaterMl);



    // -----------------------------------------------------------------
    // Review 4 - functions that return a value
    // Write these functions:
    //   float to_celsius(float fahrenheit)  -> C = (F - 32) * 5 / 9
    //   bool  is_freezing(float celsius)    -> true if C is 0 or less
    // Call them with 32 and 77.
    // Expected output:
    // 32.0 F = 0.0 C | freezing: 1
    // 77.0 F = 25.0 C | freezing: 0
    // Question (answer in a comment): what does to_celsius(77) return if
    // you write 5 / 9 * (F - 32), and why?
    // -----------------------------------------------------------------

    float fahrenheit_temp1 = 32;
    float fahrenheit_temp2 = 77;
    printf("%.1f F = %.1f C | freezing: %d\n",fahrenheit_temp1,to_celsius(fahrenheit_temp1),is_freezing(to_celsius(fahrenheit_temp1)));
    printf("%.1f F = %.1f C | freezing: %d\n",fahrenheit_temp2,to_celsius(fahrenheit_temp2),is_freezing(to_celsius(fahrenheit_temp2)));

    // It returns 0. Division and multiplication have the same precedence, so C
    // goes left to right: 5 / 9 is integer division and gives 0, and 0 * 45 is 0.

    // -----------------------------------------------------------------
    // Review 5 - overflow and clamp
    // Create an unsigned char brightness = 250 and add 10 to it.
    // Print it. Then write clamp again, from memory, and use it to
    // calculate 250 + 10 without passing 255.
    // Expected output:
    // Without clamp: 4
    // With clamp: 255
    // Question (answer in a comment): why is it 4 and not 260?
    // -----------------------------------------------------------------

    unsigned char brightness = 250;
    brightness = brightness + 10;
    printf("Without clamp: %d\n",brightness);
    printf("With clamp: %d\n",clamp(250+10,0,255));

    // An unsigned char only holds 0 to 255. After 255 it wraps around to 0,
    // so 250 + 10 ends up as 4. This is called overflow.


    // -----------------------------------------------------------------
    // Bonus - FizzBuzz (classic interview question)
    // Print the numbers from 1 to 15 on ONE line, separated by single
    // spaces, but:
    //   multiples of 3         -> Fizz
    //   multiples of 5         -> Buzz
    //   multiples of 3 and 5   -> FizzBuzz
    // Expected output:
    // 1 2 Fizz 4 Buzz Fizz 7 8 Fizz Buzz 11 Fizz 13 14 FizzBuzz
    // -----------------------------------------------------------------

    for (int i = 1; i < 16; i++){
        if (i % 3 == 0 && i % 5 == 0){
            printf("FizzBuzz ");
        }
        else if ( i % 3 == 0){
            printf("Fizz ");
        }
        else if (i % 5 == 0){
            printf("Buzz ");
        }
        else{
            printf("%d ",i);
        }
    }

    printf("\n");


    return 0;
}

// ---------------------------------------------------------------------
// Function definitions go HERE, below main.
// ---------------------------------------------------------------------

void print_level(int percent){
    if (percent < 25){
        printf("Level %d: Refill\n",percent);
    }
    else if (percent <= 75){
        printf("Level %d: OK\n",percent);
    }
    else{
        printf("Level %d: Full\n",percent);
    }
}


float to_celsius(float fahrenheit){
    float Celsius = (fahrenheit - 32) * 5 / 9;
    return Celsius;
}


bool is_freezing(float celsius){
    return celsius <= 0;
}


int clamp(int value, int min, int max){
    if (value <= min ){
        return min;
    }
    else if (value >= max){
        return max;
    }
    else{
        return value;
    }
}