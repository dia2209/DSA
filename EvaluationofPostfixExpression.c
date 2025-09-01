// Name: Diya Manandhar
// 2. Evaluation of Postfix Expression

#include <stdio.h>

#define SIZE 100
int stack[SIZE];
int top = -1;

// Push element to stack
void push(int value) {
    top++;
    stack[top] = value;
}

// Pop element from stack
int pop() {
    return stack[top--];
}

// Check if character is a digit (0-9)
int isDigit(char ch) {
    return ch >= '0' && ch <= '9';
}

// Evaluate postfix expression
int evaluatePostfix(char* exp) {
    int i = 0;

    while (exp[i] != '\0') {
        char ch = exp[i];

        if (isDigit(ch)) {
            // Convert character digit like '5' to actual int 5
            push(ch - '0');
        } else {
            // Operator found: pop two values from stack
            int b = pop();  // second operand
            int a = pop();  // first operand
            int result;

            // Perform operation
            if (ch == '+') result = a + b;
            else if (ch == '-') result = a - b;
            else if (ch == '*') result = a * b;
            else if (ch == '/') result = a / b;
            else {
                printf("Invalid operator: %c\n", ch);
                return -1;
            }

            // Push the result back to stack
            push(result);
        }

        i++; // move to next character
    }

    // Final result will be the only element left in stack
    return pop();
}

int main() {
    char exp[] = "53+82-*";  // (5 + 3) * (8 - 2) = 8 * 6 = 48
    int result = evaluatePostfix(exp);
    printf("Result = %d\n", result);
    return 0;
}
