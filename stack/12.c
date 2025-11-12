#include <stdio.h>

void towerOfHanoi(int n, char source, char temp, char destination) {
    struct Stack {
        int n;
        char source, temp, destination;
        int stage;
    } stack[100];

    int top = -1;

    stack[++top] = (struct Stack){n, source, temp, destination, 0};

    while (top >= 0) {
        struct Stack *frame = &stack[top--];
        if (frame->n == 1) {
            printf("Move disk 1 from %c to %c\n", frame->source, frame->destination);
            continue;
        }
        // Simulate recursion manually
        stack[++top] = (struct Stack){frame->n - 1, frame->temp, frame->source, frame->destination, 0};
        printf("Move disk %d from %c to %c\n", frame->n, frame->source, frame->destination);
        stack[++top] = (struct Stack){frame->n - 1, frame->source, frame->destination, frame->temp, 0};
    }
}

int main() {
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);
    towerOfHanoi(n, 'A', 'B', 'C');
    return 0;
}
