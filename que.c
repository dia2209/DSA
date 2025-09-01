#include<stdio.h>
#define SIZE 5
int items[SIZE],front=-1,rear=-1;

void enQueue(int);
void deQueue();
void display();

void enQueue(int){
    if(rear==SIZE-1){
        printf("Queue is full");
    }
    else{
        if(front==-1){
           front=0;
           items[rear]=value;
        }
        }
        return 0;
    }

void deQueue(){
    if(front==-1){
        printf("The Queue is empty");
    }
    else{
        printf("The deleted element is %d",items[front]);
        front++;
        if(front>rear){
            front=rear=-1;
        }
    }
    return 0;
}

void display(){
    if(rear==-1){
        printf("The Queue is empty");
    }
    else{
        for(int i=0;i<=rear;i++){
            printf("%d ",items[i]);
        }
    }
    return 0;
}

int main(){
    enQueue(1);
    enQueue(2);
    deQueue();
    deQueue();
    display();
    return 0;
}
