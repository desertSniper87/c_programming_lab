/*
===============================================
C FUNCTION EXERCISES FOR BEGINNERS
===============================================
Start with Exercise 1 and work your way up!
Each exercise builds on the previous ones.
*/

#include <stdio.h>

/*
LEVEL 1: BASIC FUNCTIONS (No parameters, no return)
*/

// Exercise 1: Write a function that prints "Welcome to C Programming!"
// Your function here:

// Exercise 2: Write a function that prints a line of 20 stars (*)
// Your function here:

/*
LEVEL 2: FUNCTIONS WITH PARAMETERS (Input but no return)
*/

// Exercise 3: Write a function that takes a name and prints "Hello, [name]!"
// void greetByName(char name[]) {
//     Your code here
// }

// Exercise 4: Write a function that takes a number and prints it 3 times
// void printThreeTimes(int number) {
// Your code here
// }

// printThreeTimes(10);

/*
LEVEL 3: FUNCTIONS WITH RETURN VALUES
*/

// Exercise 5: Write a function that doubles a number
// int doubleNumber(int x) {
//     Your code here
// }

// Exercise 6: Write a function that calculates the area of a circle
// Formula: area = 3.14159 * radius * radius
// float circleArea(float radius) {
//     Your code here
// }

// Exercise 7: Write a function that finds the smaller of two numbers
// int findSmaller(int a, int b) {
//     Your code here
// }

/*
LEVEL 4: SLIGHTLY MORE COMPLEX
*/

// Exercise 8: Write a function that checks if a number is positive
// Returns 1 if positive, 0 if zero or negative
// int isPositive(int number) {
//     Your code here
// }

// Exercise 9: Write a function that calculates simple interest
// Formula: interest = (principal * rate * time) / 100
// float calculateInterest(float principal, float rate, float time) {
//     Your code here
// }

// Exercise 10: Write a function that converts minutes to hours and minutes
// For example: 150 minutes = 2 hours and 30 minutes
// void convertMinutes(int totalMinutes) {
//     Your code here - use printf to display the result
// }

/*
BONUS CHALLENGES (For when you're feeling confident!)
*/

// Bonus 1: Write a function that prints a triangle pattern
// Example: printTriangle(4) should print:
// *
// **
// ***
// ****
// void printTriangle(int height) {
//     Your code here
// }

// Bonus 2: Write a function that counts digits in a number
// Example: countDigits(12345) should return 5
// int countDigits(int number) {
//     Your code here
// }

// Bonus 3: Write a function that reverses the digits of a number
// Example: reverseNumber(1234) should return 4321
// int reverseNumber(int number) {
//     Your code here
// }

/*
SOLUTION TEMPLATE - Try the exercises first, then check these!
*/

// Solution to Exercise 1:
void welcomeMessage() { printf("Welcome to C Programming!\n"); }

// Solution to Exercise 2:
void printStars() { printf("********************\n"); }

// Solution to Exercise 3:
void greetByName(char name[]) { printf("Hello, %s!\n", name); }

// Solution to Exercise 5:
int doubleNumber(int x) { return x * 2; }

// Solution to Exercise 6:
float circleArea(float radius) { return 3.14159 * radius * radius; }

// Solution to Exercise 7:
int findSmaller(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}

// Solution to Exercise 8:
int isPositive(int number) {
    if (number > 0) {
        return 1;
    } else {
        return 0;
    }
}

// Main function to test your exercises
int main() {
    printf("=== Testing Your Functions ===\n\n");

    // Test Exercise 1
    printf("Exercise 1: ");
    welcomeMessage();

    // Test Exercise 2
    printf("\nExercise 2: ");
    printStars();

    // Test Exercise 3
    printf("\nExercise 3: ");
    greetByName("Alice");

    // Test Exercise 5
    printf("\nExercise 5: Double of 7 is %d\n", doubleNumber(7));

    // Test Exercise 6
    printf("Exercise 6: Area of circle with radius 5 is %.2f\n",
           circleArea(5.0));

    // Test Exercise 7
    printf("Exercise 7: Smaller of 10 and 3 is %d\n", findSmaller(10, 3));

    // Test Exercise 8
    printf("Exercise 8: Is 5 positive? %d (1=yes, 0=no)\n", isPositive(5));
    printf("Exercise 8: Is -3 positive? %d (1=yes, 0=no)\n", isPositive(-3));

    return 0;
}

/*
TIPS FOR SUCCESS:
1. Start with the easiest exercises first
2. Test each function before moving to the next
3. Don't worry about making mistakes - that's how you learn!
4. If stuck, look at the solution, understand it, then try again
5. Practice typing the code yourself - don't just copy-paste

COMMON BEGINNER MISTAKES:
- Forgetting semicolons (;)
- Mixing up parameter types (int vs float vs char)
- Forgetting to return a value when the function expects one
- Not including #include <stdio.h> at the top
- Forgetting to call your functions in main()

REMEMBER: Programming is like learning to ride a bike -
it takes practice, but once you get it, it becomes natural!
*/
