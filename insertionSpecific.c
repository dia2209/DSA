//Name:Diya Manandhar
//Insert at specific position

#include <stdio.h>
#include <stdlib.h>
// Define structure for a node
struct Node {
int data;
struct Node* next;

};
// Function to insert at a specific position
struct Node* insertAtPosition(struct Node* head, int value, int position) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = value;
newNode->next = NULL;
// Inserting at the beginning
if (position == 1) {
newNode->next = head;
head = newNode;
return head;
}
struct Node* current = head;
int count = 1;
// Traverse to the node before the desired position
while (current != NULL && count < position - 1) {
current = current->next;
count++;
}
// If position is invalid
if (current == NULL) {
printf("Invalid position\n");
free(newNode);
return head;
}
// Insert the new node
newNode->next = current->next;
current->next = newNode;
return head;
}
// Function to traverse and print the linked list
void traverseList(struct Node* head) {
struct Node* current = head;
while (current != NULL) {
printf("%d -> ", current->data);
current = current->next;
}
printf("NULL\n");
}
int main() {
struct Node* head = NULL;

// Insert some elements
head = insertAtPosition(head, 10, 1); // Insert at position 1
head = insertAtPosition(head, 30, 2); // Insert at position 2
head = insertAtPosition(head, 20, 2); // Insert at position 2
// Display the list
printf("Linked List after insertion at specific positions:\n");
traverseList(head);
return 0;
}

