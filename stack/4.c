#include <stdio.h>
#include <stdlib.h>

#define MAX 5  // Simulated maximum size

struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL;
int count = 0;

void push(int value) {
    if (count == MAX) {
        printf("Stack Overflow!\n");
        return;
    }
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory Allocation Failed!\n");
        return;
    }
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    count++;
    printf("%d pushed\n", value);
}

void pop() {
    if (top == NULL) {
        printf("Stack Underflow!\n");
        return;
    }
    struct Node* temp = top;
    printf("%d popped\n", top->data);
    top = top->next;
    free(temp);
    count--;
}

void display() {
    struct Node* temp = top;
    if (!temp) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack: ");
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60); // Overflow
    display();
    pop();
    pop();
    pop();
    pop();
    pop();
    pop(); // Underflow
    return 0;
}
