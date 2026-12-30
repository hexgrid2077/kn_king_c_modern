#include <stdbool.h>
#include <stdio.h>

#define STACK_SIZE 100

// External Variables
char contents[STACK_SIZE];
int top = 0;

void make_empty(void) {
    top = 0;
}

bool is_empty(void) {
    return top == 0;
}

bool is_full(void) {
    return top == STACK_SIZE;
}

void push(char i) {
    if (is_full())
        printf("Stack overflow! (Full)\n");
        // stack_overflow();
    else
        contents[top++] = i;
}

int pop(void) {
    if (is_empty())
        printf("Stack overflow! (Empty)\n");
        // stack_overflow();
    else
        return contents[--top];
}

int main(void) {
    char ch, right;
    printf("Enter parenthesis and/or braces: ");
    while (ch != '\n') {
        ch = getchar();
        if (ch == '{' || ch == '(')
            push(ch);
        else if (ch == '}') {
            right = pop();
            if (right != '{') {
                printf("Not nested properly.\n");
                return 0;
            }
        }
        else if (ch == ')') {
            right = pop();
            if (right != '(') {
                printf("Not nested properly.\n");
                return 0;
            }
        }
    }
    if (is_empty()) {
        printf("\n\n");
        printf("Parenthesis/braces are nested properly.\n");
        printf("\n\n");
        return 0;
    }
    else {
        printf("Not nested properly. STACK NOT EMPTY\n");
        return 0;
    }
}
