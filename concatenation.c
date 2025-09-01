//Name:Diya Manandhar
//Concatenate the two node

#include <stdio.h>
#include <stdlib.h>
// Define structure for a node
struct Node {
int data;
struct Node* next;
};
// Function to concatenate two linked lists
struct Node* concatenate(struct Node* head1, struct Node* head2) {
if (head1 == NULL) return head2;
if (head2 == NULL) return head1;
struct Node* current = head1;
while (current->next != NULL) {
current = current->next;
}
current->next = head2;
return head1;
}
// Function to create a new node
struct Node* createNode(int value) {
struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
newNode->data = value;
newNode->next = NULL;
return newNode;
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
// Creating first linked list: 1 -> 2 -> 3
struct Node* head1 = createNode(1);
head1->next = createNode(2);
head1->next->next = createNode(3);
// Creating second linked list: 4 -> 5 -> 6
struct Node* head2 = createNode(4);
head2->next = createNode(5);
head2->next->next = createNode(6);

printf("First Linked List:\n");
traverseList(head1);
printf("Second Linked List:\n");
traverseList(head2);
// Concatenate the two lists
struct Node* combined = concatenate(head1, head2);
printf("After Concatenation:\n");
traverseList(combined);
return 0;}