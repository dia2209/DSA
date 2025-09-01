// Name: Diya Manandhar
// 3. Conversion from Infix to Postfix Expression

#include <stdio.h>

// Stack to store operators
char stack[100];
int top = -1;

// Push a character onto the stack
void push(char ch) {
    stack[++top] = ch;
}

// Pop the top character from the stack
char pop() {
    return stack[top--];
}

// Peek at the top of the stack without popping
char peek() {
    return stack[top];
}

// Check if a character is an operand (number or letter)
int isOperand(char ch) {
    return (ch >= '0' && ch <= '9') || (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z');
}

// Get priority of operators
int getPriority(char ch) {
    if (ch == '*' || ch == '/') return 2;
    if (ch == '+' || ch == '-') return 1;
    return 0;
}

// Convert infix expression to postfix
void infixToPostfix(char infix[], char postfix[]) {
    int i = 0, j = 0;
    char ch;

    while ((ch = infix[i]) != '\0') {
        if (isOperand(ch)) {
            // Directly add operand to postfix
            postfix[j++] = ch;
        } else if (ch == '(') {
            push(ch);
        } else if (ch == ')') {
            // Pop till opening bracket
            while (top != -1 && peek() != '(') {
                postfix[j++] = pop();
            }
            pop(); // remove '('
        } else {
            // Operator: pop all higher or equal priority operators
            while (top != -1 && getPriority(peek()) >= getPriority(ch)) {
                postfix[j++] = pop();
            }
            push(ch);
        }
        i++;
    }

    // Pop any remaining operators
    while (top != -1) {
        postfix[j++] = pop();
    }

    postfix[j] = '\0'; // End string
}

int main() {
    char infix[100], postfix[100];

    printf("Enter an infix expression (e.g., (2+3)*4): ");
    scanf("%s", infix);

    infixToPostfix(infix, postfix);

    printf("Postfix expression: %s\n", postfix);
    return 0;
}
