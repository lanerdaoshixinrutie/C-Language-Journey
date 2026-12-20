//linked_lists.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//DEFINE AREA: (point)
typedef struct Node{
	int data;
	struct Node *next;//the typedef at this time isn't running,we still should struct to define.
}Node;//use typedef to make the code in the next is more clean.
//note: memory alignment 16 dtypes.

//create a new node:
Node* createNode(int value) {
	Node *newNode=(Node*)malloc(sizeof(Node));
	newNode->data=value;//define,avoid plastic.
	newNode->next=NULL;//again.
	return newNode;
}

void printList(Node *head) {
	Node *current=head;
	while (current!=NULL) {
		printf("%d->",current->data);
		current=current->next;
	}
	printf("\n");
}

void insertAtHead(Node **head, int value) {//use **pointer because we want to change the pointer point address.(head)
	Node *newNode = createNode(value);
	newNode->next = *head;
	*head = newNode;
}

void insertAtTail(Node **head, int value) {
    Node *newNode = createNode(value);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    Node *current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
}

void freeList(Node *head) {
	Node *current=head;
	while (current != NULL) {
		Node *temp=current;
		current=current->next;
		free(temp);
	}
}

int main()
{
	Node *head=NULL;
	
	insertAtTail(&head, 10);
    insertAtTail(&head, 20);
    insertAtTail(&head, 30);
    
    printf("linked_lists_1: ");
    printList(head);

    insertAtHead(&head, 5);

    printf("linked_lists_2: ");
    printList(head);

    freeList(head);
	return 0;
}