//Name:Diya Manandhar
//Creation of a singly linked list
#include <stdio.h>
#include <stdlib.h>
// Define the structure of a node
struct Node {
int data;
struct Node* next;
};
// Function to create a new node
struct Node* createNode(int data) {
struct Node* newNode = (struct Node*) malloc(sizeof(struct Node));
if (newNode == NULL) {
printf("Memory allocation failed!\n");
exit(0);
}
newNode->data = data;
newNode->next = NULL;
return newNode;
}
// Function to create a linked list with n nodes
struct Node* createLinkedList(int n) {
struct Node *head = NULL, *temp = NULL, *newNode = NULL;
int data, i;
for (i = 0; i < n; i++) {
printf("Enter data for node %d: ", i + 1);
scanf("%d", &data);
newNode = createNode(data);
if (head == NULL) {
head = newNode;
} else {
temp->next = newNode;
}
temp = newNode;
}
return head;
}
// Function to display the linked list
void displayList(struct Node* head) {
struct Node* temp = head;
printf("Linked List: ");
while (temp != NULL) {
printf("%d -> ", temp->data);
temp = temp->next;
}
printf("NULL\n");

}
// Main function
int main() {
int n;
struct Node* head = NULL;
printf("Enter the number of nodes: ");
scanf("%d", &n);
head = createLinkedList(n);
displayList(head);
return 0;
}

