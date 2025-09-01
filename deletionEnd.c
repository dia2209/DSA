//Name:Diya Manandhar
//Delete node at End

#include <stdio.h>
#include <stdlib.h>
// Define structure for a node
struct Node {
int data;
struct Node* next;
};
// Function to delete node at the end
struct Node* deleteAtEnd(struct Node* head) {
if (head == NULL) {
printf("List is already empty.\n");
return NULL;
}

// If there's only one node
if (head->next == NULL) {
printf("Deleted node with value: %d\n", head->data);
free(head);
return NULL;
}
struct Node* current = head;
struct Node* prev = NULL;
while (current->next != NULL) {
prev = current;
current = current->next;
}
printf("Deleted node with value: %d\n", current->data);
prev->next = NULL;
free(current);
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
// Helper function to create a new node
struct Node* createNode(int value) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = value;
newNode->next = NULL;
return newNode;
}
int main() {
// Creating a simple linked list: 10 -> 20 -> 30 -> NULL
struct Node* head = createNode(10);
head->next = createNode(20);
head->next->next = createNode(30);
printf("Original Linked List:\n");
traverseList(head);
// Delete last node
head = deleteAtEnd(head);

printf("Linked List after deletion at end:\n");
traverseList(head);
return 0;
}

