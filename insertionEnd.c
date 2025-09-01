//Name:Diya Manandhar
//Insert at the End

#include <stdio.h>
#include <stdlib.h>
// Define structure for a node
struct Node {
int data;
struct Node* next;
};
// Function to insert a node at the end
struct Node* insertAtEnd(struct Node* head, int value) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = value;
newNode->next = NULL;
// If list is empty
if (head == NULL) {
return newNode;
}
// Traverse to the last node
struct Node* current = head;
while (current->next != NULL) {
current = current->next;
}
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
// Insert elements at the end
head = insertAtEnd(head, 10);
head = insertAtEnd(head, 20);
head = insertAtEnd(head, 30);
// Display the list
printf("Linked List after insertion at end:\n");
traverseList(head);
return 0;
}

