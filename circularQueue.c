// Name: Diya Manandhar
// 2. Implementation of different operations related to circular queue

#include <stdio.h>
#define SIZE 5

int CQUEUE[SIZE];
int front = -1, rear = -1;

// Check if queue is empty
int isEmpty() {
    return (front == -1);
}

// Check if queue is full
int isFull() {
    return ((rear + 1) % SIZE == front);
}

// Insert element into circular queue
void enqueue(int value) {
    if (isFull()) {
        printf("\nThe Circular Queue is full. No elements can be inserted.\n");
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }

    CQUEUE[rear] = value;
    printf("Inserted --> %d\n", value);
}

// Remove element from circular queue
void dequeue() {
    if (isEmpty()) {
        printf("\nThe Circular Queue is empty. No elements can be removed.\n");
        return;
    }

    printf("Removed --> %d\n", CQUEUE[front]);

    if (front == rear) {
        front = rear = -1; // Reset when only one element was there
    } else {
        front = (front + 1) % SIZE;
    }
}

// Get front element
int getFront() {
    if (isEmpty()) {
        printf("\nThe Circular Queue is empty. No front element.\n");
        return -1;
    }
    return CQUEUE[front];
}

// Get rear element
int getRear() {
    if (isEmpty()) {
        printf("\nThe Circular Queue is empty. No rear element.\n");
        return -1;
    }
    return CQUEUE[rear];
}

// Get size of the circular queue
int size() {
    if (isEmpty()) return 0;
    if (rear >= front)
        return rear - front + 1;
    else
        return SIZE - front + rear + 1;
}

// Display elements of circular queue
void display() {
    if (isEmpty()) {
        printf("\nCircular Queue is empty.\n");
        return;
    }

    printf("Circular Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", CQUEUE[i]);
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

// Main function
int main() {
    dequeue(); // Cannot dequeue from empty queue

    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5); // Queue should now be full

    dequeue();
    dequeue();

    enqueue(6);
    enqueue(7);
    enqueue(8); // Should not be inserted if queue is full

    display();

    printf("Front element: %d\n", getFront());
    printf("Rear element: %d\n", getRear());
    printf("Size of queue: %d\n", size());

    return 0;
}
