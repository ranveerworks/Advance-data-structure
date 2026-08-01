#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;
void push(int value) {
    struct Node *t;

    t = (struct Node *)malloc(sizeof(struct Node));

    if (t == NULL) {
	printf(" no linkedlist\n");
	return;
    }

    t->data = value;
    t->next = top;
    top = t;

    printf("%d pushed into stack\n", value);
}
void pop() {
    struct Node *temp;

    if (top == NULL) {
	printf("Stack Underflow\n");
	return;
    }

    temp = top;
    printf("Popped element: %d\n", top->data);

    top = top->next;
    free(temp);
}
void display() {
    struct Node *temp;

    if (top == NULL) {
	printf("Stack is Empty\n");
	return;
    }

    temp = top;

    printf("Stack elements are:\n");
    while (temp != NULL) {
	printf("%d\n", temp->data);
	temp = temp->next;
    }
}
int main() {
    int choice, value;
    do {
	printf("\n--- Stack Using Linked List ---\n");
	printf("1. Push\n");
	printf("2. Pop\n");
	printf("3. Display\n");
	printf("4. Exit\n");
	printf("Enter your choice: ");
	scanf("%d", &choice);

	switch (choice) {
	    case 1:
		printf("Enter value: ");
		scanf("%d", &value);
		push(value);
		break;

	    case 2:
		pop();
		break;

	    case 3:
		display();
		break;

	    case 4:
		printf("Exiting...\n");
		break;

	    default:
		printf("Invalid choice\n");
	}
    } while (choice != 4);

    return 0;
}