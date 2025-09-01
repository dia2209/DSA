//Name:Diya Manandhar
//Search for an Element

#include <stdio.h>
#include <stdlib.h>
// Define structure for a node
struct Node {

int data;
struct Node* next;
};
// Function to search for a value in the linked list
int search(struct Node* head, int key) {
int position = 1;
struct Node* current = head;
while (current != NULL) {
if (current->data == key) {
return position; // Element found
}
current = current->next;
position++;
}
return -1; // Element not found
}
// Function to create a new node
struct Node* createNode(int value) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = value;
newNode->next = NULL;
return newNode;
}
int main() {
// Create linked list: 5 -> 15 -> 25 -> 35 -> NULL
struct Node* head = createNode(5);
head->next = createNode(15);
head->next->next = createNode(25);
head->next->next->next = createNode(35);
int key = 25;
int position = search(head, key);
if (position != -1)
printf("Element %d found at position %d\n", key, position);
else
printf("Element %d not found in the list\n", key);
return 0;
}

