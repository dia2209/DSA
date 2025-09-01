
//1.Implementation of different operations related to Linear Queue

#include <stdio.h>
#define SIZE 6

int items[SIZE];
int front = -1, rear = -1;

// Check if the queue is full
int isFull() {
    return rear == SIZE - 1;
}

// Check if the queue is empty
int isEmpty() {
    return (front == -1 || front > rear);
}

// Add value to the queue
void enQueue(int value) {
    if (isFull()) {
        printf("Queue is full! No elements can be added.\n");
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear++;
    }

    items[rear] = value;
    printf("Inserted --> %d\n", value);
}

// Remove value from the queue
void deQueue() {
    if (isEmpty()) {
        printf("Queue is empty! No elements can be removed.\n");
        return;
    }

    printf("Deleted --> %d\n", items[front]);
    front++;

    if (front > rear) {
        front = rear = -1; // Reset queue
    }
}

// Get front element
int getFront() {
    if (isEmpty()) {
        printf("Queue is empty! No front element.\n");
        return -1;
    }
    return items[front];
}

// Get rear element
int getRear() {
    if (isEmpty()) {
        printf("Queue is empty! No rear element.\n");
        return -1;
    }
    return items[rear];
}

// Get size of the queue
int size() {
    if (isEmpty()) return 0;
    return rear - front + 1;
}

// Display all elements in the queue
void display() {
    if (isEmpty()) {
        printf("Queue is empty! No elements to be displayed.\n");
        return;
    }

    printf("Queue elements are: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", items[i]);
    }
    printf("\n");
}

// Main function
int main() {
    deQueue(); // Can't remove from an empty queue

    enQueue(1);
    enQueue(2);
    enQueue(3);
    enQueue(4);
    enQueue(5);
    enQueue(6);

    enQueue(7); // Can't insert because queue is full

    display();

    printf("The front element is %d\n", getFront());
    printf("The rear element is %d\n", getRear());
    printf("The queue size is %d\n", size());

    return 0;
}
