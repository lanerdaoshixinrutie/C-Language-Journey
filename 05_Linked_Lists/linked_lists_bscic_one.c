//typedef.
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct Node {
	int data;
	struct Node *next;
}Node;

Node* createNode(int value) {
	Node *newNode = (Node*)malloc(sizeof(Node));
	if (newNode==NULL) {
		printf("malloc fail.\n");
		exit(1);
	}
	newNode->data = value;
	newNode->next = NULL;
	return newNode;
}
void insertAtHead(Node **head,int value) {
	Node *newNode = createNode(value);
	newNode->next = *head;
	*head = newNode;
}
int main()
{
	
	return 0;
}