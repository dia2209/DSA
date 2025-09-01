// Name: Diya Manandhar
// 1. Implementations of different operations related to Stack (push, pop, peek, isFull, isEmpty)

#include <stdio.h>

#define MAXSIZE 8  // fixed max size

int stack[MAXSIZE];
int top = -1;

// Check if the stack is full
int isFull() {
    return top == MAXSIZE - 1;
}

// Check if the stack is empty
int isEmpty() {
    return top == -1;
}

// Push element to the stack
void push(int data) {
    if (!isFull()) {
        top++;
        stack[top] = data;
        printf("Pushed: %d\n", data);
    } else {
        printf("The stack is full. No elements can be added.\n");
    }
}

// Pop element from the stack
int pop() {
    if (!isEmpty()) {
        int data = stack[top];
        top--;
        printf("Popped: %d\n", data);
        return data;
    } else {
        printf("The stack is empty. No elements can be popped.\n");
        return -1;  // return invalid value
    }
}

// Peek at the top element
int peek() {
    if (!isEmpty()) {
        return stack[top];
    } else {
        printf("The stack is empty.\n");
        return -1;
    }
}

// Display all elements in the stack
void display() {
    if (isEmpty()) {
        printf("Stack is empty. Nothing to display.\n");
    } else {
        printf("Stack elements (top to bottom):\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

int main() {
    // Sample operations
    push(22);
    push(9);
    push(20);
    push(6);

    pop();  // removes 6
    pop();  // removes 20

    push(1);

    printf("The top element is: %d\n", peek());

    display();

    printf("Is stack full? %s\n", isFull() ? "Yes" : "No");
    printf("Is stack empty? %s\n", isEmpty() ? "Yes" : "No");

    return 0;
}
