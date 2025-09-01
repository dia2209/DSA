//Name: Diya Manandhar
//2.Implementation of different operations related to linear queue.(enqueue(), dequeue(), getFront(), getRear(), isEmpty(), isFull())
#include<stdio.h>
#define SIZE 5

int QUEUE[SIZE], front=-1, rear=-1;

int isEmpty(){
    if(front==-1 && rear==-1) return 1;
    else return 0;
}

int isFull(){
    if(rear==SIZE-1) return 1;
    else return 0;
}


void enQueue(int value){
    if (isFull()) {
        printf("\nQueue is full");
    } else {
        if (isEmpty()) {
            front = rear = 0;
        } else {
            rear++;
        }
        QUEUE[rear] = value;
        printf("\nInserted -> %d", value);
    }
}

void deQueue(){
    if(isEmpty()){
    printf("\nQueue is empty");
    }
    else{
        printf("\nDeleted: %d", QUEUE[front]);
        front++;
        if(front>rear)
        front=rear=-1;
    }
}

int getFront(){
    if(isEmpty()){
        return -1;
    }
    else{
        return QUEUE[front];
    }
}

int getRear(){
    if(isEmpty()){
        return -1;
    }
    else{
        return QUEUE[rear];
    }
}

void display(){
    if(front==-1 && rear==-1){
        printf("\nQueue is empty");
    }
    else{
        int i;
        printf("\nQueue elements are:\n");
        for(i=front;i<=rear;i++){
            printf("%d ",QUEUE[i]);
        }
    }
    printf("\n");
}

int main(){
    deQueue();

    enQueue(1);
    enQueue(2);
    enQueue(3);
    enQueue(4);
    enQueue(5);

    enQueue(6);

    display();

    deQueue();

    display();

    return 0;
}