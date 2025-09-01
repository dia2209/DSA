//Name:Diya Manandhar
//Count the number of Nodes

#include <stdio.h>
#include <stdlib.h>
// Define structure for a node
struct Node {
int data;
struct Node* next;
};
// Function to count nodes in the linked list
int countNodes(struct Node* head) {
int count = 0;
struct Node* current = head;
while (current != NULL) {
count++;
current = current->next;
}
return count;
}
// Function to create a new node
struct Node* createNode(int value) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = value;
newNode->next = NULL;
return newNode;
}
int main() {
// Create linked list: 10 -> 20 -> 30 -> NULL
struct Node* head = createNode(10);
head->next = createNode(20);
head->next->next = createNode(30);
// Count nodes
int totalNodes = countNodes(head);
printf("Total number of nodes = %d\n", totalNodes);

return 0;
}

