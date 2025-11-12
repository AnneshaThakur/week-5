#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL;

void push(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    printf("\nAfter Pushing %d:\n", value);
    display();
}

void pop() {
    if (top == NULL) {
        printf("Stack Underflow\n");
        return;
    }
    printf("\nAfter Popping %d:\n", top->data);
    struct Node* temp = top;
    top = top->next;
    free(temp);
    display();
}

void display() {
    struct Node* temp = top;
    if (temp == NULL) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    push(10);
    push(20);
    push(30);
    pop();
    push(40);
    pop();
    return 0;
}
