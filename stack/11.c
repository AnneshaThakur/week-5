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

int compareStacks(struct Node* s1, struct Node* s2) {
    while (s1 != NULL && s2 != NULL) {
        if (s1->data != s2->data)
            return 0;
        s1 = s1->next;
        s2 = s2->next;
    }
    return (s1 == NULL && s2 == NULL);
}

int main() {
    struct Node *s1 = NULL, *s2 = NULL;
    s1 = push(s1, 10);
    s1 = push(s1, 20);
    s2 = push(s2, 10);
    s2 = push(s2, 20);

    if (compareStacks(s1, s2))
        printf("Stacks are equal\n");
    else
        printf("Stacks are not equal\n");
    return 0;
}
