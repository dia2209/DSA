//Name:Diya Manandhar
//Insert at the beginning

#include <stdio.h>
#include <stdlib.h>
// Define structure for a node
struct Node {
int data;
struct Node* next;
};
// Function to insert a node at the beginning
struct Node* insertAtBeginning(struct Node* head, int value) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = value;
newNode->next = head;
head = newNode;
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
// Insert elements at the beginning
head = insertAtBeginning(head, 30);
head = insertAtBeginning(head, 20);
head = insertAtBeginning(head, 10);
// Display the list
printf("Linked List after insertion at beginning:\n");
traverseList(head);
return 0;
}

