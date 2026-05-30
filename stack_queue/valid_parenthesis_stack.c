#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch) {
    stack[++top] = ch;
}

char pop() {
    return stack[top--];
}

int isMatching(char open, char close) {
    if (open == '(' && close == ')') return 1;
    if (open == '{' && close == '}') return 1;
    if (open == '[' && close == ']') return 1;
    return 0;
}

int main() {
    char exp[MAX];
    int i;

    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++) {

        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') {
            push(exp[i]);
        }
        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']') {

            if (top == -1) {
                printf("Invalid\n");
                return 0;
            }

            char ch = pop();
            if (!isMatching(ch, exp[i])) {
                printf("Invalid\n");
                return 0;
            }
        }
    }

    if (top == -1)
        printf("Valid\n");
    else
        printf("Invalid\n");

    return 0;
}

