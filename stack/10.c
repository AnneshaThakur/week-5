#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* push(struct Node* top, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = top;
    return newNode;
}

struct Node* copyStack(struct Node* s1) {
    struct Node* temp = NULL;
    struct Node* s2 = NULL;

    // Step 1: Reverse original into temp
    while (s1 != NULL) {
        temp = push(temp, s1->data);
        s1 = s1->next;
    }

    // Step 2: Reverse temp into s2 (preserving order)
    while (temp != NULL) {
        s2 = push(s2, temp->data);
        temp = temp->next;
    }

    return s2;
}

void display(struct Node* top) {
    while (top != NULL) {
        printf("%d ", top->data);
        top = top->next;
    }
    printf("\n");
}

int main() {
    struct Node* s1 = NULL;
    s1 = push(s1, 10);
    s1 = push(s1, 20);
    s1 = push(s1, 30);

    printf("Original Stack: ");
    display(s1);

    struct Node* s2 = copyStack(s1);
    printf("Copied Stack: ");
    display(s2);
    return 0;
}
