#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100
int stack[MAX];
int top = -1;

void push(int x) { stack[++top] = x; }
int pop() { return stack[top--]; }

int main() {
    char exp[100];
    printf("Enter Prefix Expression: ");
    scanf("%s", exp);
    int len = strlen(exp);

    for (int i = len - 1; i >= 0; i--) {
        char c = exp[i];
        if (isdigit(c))
            push(c - '0');
        else {
            int val1 = pop();
            int val2 = pop();
            switch (c) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
    }
    printf("Result = %d\n", pop());
    return 0;
}
