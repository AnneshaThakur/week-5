#include <stdio.h>

#define MAX 100
char stack[MAX];
int top = -1;

void push(char c) { stack[++top] = c; }
char pop() { return (top == -1) ? -1 : stack[top--]; }

int isMatchingPair(char a, char b) {
    return (a == '(' && b == ')') || (a == '{' && b == '}') || (a == '[' && b == ']');
}

int main() {
    char exp[100];
    printf("Enter expression: ");
    scanf("%s", exp);

    for (int i = 0; exp[i]; i++) {
        char c = exp[i];
        if (c == '(' || c == '{' || c == '[')
            push(c);
        else if (c == ')' || c == '}' || c == ']') {
            if (top == -1 || !isMatchingPair(pop(), c)) {
                printf("Unbalanced Expression\n");
                return 0;
            }
        }
    }

    if (top == -1)
        printf("Balanced Expression\n");
    else
        printf("Unbalanced Expression\n");
    return 0;
}
