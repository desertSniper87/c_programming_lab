#include <stdio.h>

// Function to get user input
int getUserInput(char prompt[]) {
    int value;
    printf("%s", prompt);
    scanf("%d", &value);
    return value;
}


// Function to get operation choice from the user
char getOperation(void) {
    char op;
    printf("Choose operation (+, -, *, /): ");
    scanf(" %c", &op);  // Space before %c to consume whitespace
    return op;
}

// Function to perform the calculation based on the operation
int performCalculation(int a, int b, char op) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/':
            if(b == 0) {
                printf("Error: Division by zero!\n");
                return 0;  // Return 0 for division by zero error
            }
            return a / b;
        default:
            printf("Unknown operation: %c\n", op);
            return 0;
    }
}

// Function to display the result
void displayResult(int result) {
    printf("The result is: %d\n", result);
}

int main() {
    int num1 = getUserInput("Enter first number: ");
    int num2 = getUserInput("Enter second number: ");
    char operation = getOperation();

    int i = 0;

    int result = performCalculation(num1, num2, operation);
    displayResult(result);

    return 0;
}