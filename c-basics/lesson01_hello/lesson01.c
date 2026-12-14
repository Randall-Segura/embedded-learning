// =====================================================================
// C - LESSON 01: hello, printf, types and sizeof
// Theory: see the chat notes.
// =====================================================================

#include <stdio.h>

int main(void)
{
    // -----------------------------------------------------------------
    // Exercise 1 - printf with placeholders
    // Create these variables: an int age = 21, a double height = 1.75,
    // and a char initial = 'R'.
    // Print them in ONE printf, exactly like this:
    // Expected output:
    // Initial: R | Age: 21 | Height: 1.75 m
    // -----------------------------------------------------------------

    int age = 21;
    double height = 1.75;
    char initial = 'R';

    printf("Initial: %c | Age: %d | Height: %.2f m\n",initial, age, height);
    


    // -----------------------------------------------------------------
    // Exercise 2 - sizeof
    // Print how many BYTES each type uses in memory: char, int, float,
    // double. Use sizeof and the %zu placeholder.
    // Expected output (typical values on a PC):
    // char: 1 bytes
    // int: 4 bytes
    // float: 4 bytes
    // double: 8 bytes
    // Bonus question (answer in a comment): on an Arduino Uno an int
    // uses only 2 bytes. Why could that matter in embedded systems?
    // -----------------------------------------------------------------

    printf("char: %zu bytes\n", sizeof(char));
    printf("int: %zu bytes\n", sizeof(int));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));

    short counter = 32767;
    printf("before: %d\n", counter);
    counter+=1;
    printf("after: %d\n", counter);

    // Bonus: On an Arduino Uno an int is 2 bytes, so its max value is 32767.
    // If you store millis() in an int, after ~33 seconds it overflows and
    // becomes negative (32767 + 1 = -32768), which breaks any timing logic.
    // That's why in embedded you must choose the right type size
    // (e.g. unsigned long for millis()).



    // -----------------------------------------------------------------
    // Exercise 3 - Integer division (same trap as C#)
    // int a = 7, b = 2. Print a / b and the real result with decimals.
    // Expected output:
    // 7 / 2 = 3
    // 7 / 2 = 3.50
    // -----------------------------------------------------------------

    int a = 7;
    int b = 2;

    

    printf("%d / %d = %d\n", a, b, a/b);
    printf("%d / %d = %.2f\n", a, b, (double)a/b);


    return 0;
}
