#include <stdbool.h>
#include <stdio.h>

#define STACK_SIZE 100

int calc_contents[STACK_SIZE];
int top = 0;

bool is_empty(void) {
    return top == 0;
}

bool is_full(void) {
    return top == STACK_SIZE;
}

bool make_empty(void) {
    top = 0;
}

void push(int i) {
    if (is_full())
        printf("Stack overflow: (FULL)\n");
    else {
        calc_contents[top++] = i;
    }
}

int pop(void) {
    if (is_empty())
        printf("Not enough operands in expression\n");
    else {
        return calc_contents[--top];
    }
}

int main(void) {
    int operand1 = 0, operand2 = 0, total = 0, converted = 0; // Operand is the number, operator is the +/-/*//
    char ch, operator;
    printf("Enter an RPN expression: ");
    while (ch != '\n') {
        scanf(" %c", &ch);
        if (ch == '=')
            break;
        if (ch == '0' || ch == '1' || ch == '2' || ch == '3' || ch == '4' || ch == '5' || ch == '6' || ch == '7' || ch == '8' || ch == '9') {
            // MY OTHER WAY.. FUCK SAKES lol
            // switch (ch) {
            //     case '0': converted = 0; break;
            //     case '1': converted = 1; break;
            //     case '2': converted = 2; break;
            //     case '3': converted = 3; break;
            //     case '4': converted = 4; break;
            //     case '5': converted = 5; break;
            //     case '6': converted = 6; break;
            //     case '7': converted = 7; break;
            //     case '8': converted = 8; break;
            //     case '9': converted = 9; break;
            // }
            converted = (int)ch - 48;
            push(converted); // NOTE: Wow what a pain in the ass that was figuring out! I'm sure there's still a better way but fuck it.
        }
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            // Do the operation by pulling those 2 integers from the stack.
            total = 0;
            operand1 = pop();
            operand2 = pop();
            if (ch == '+') {
                total = operand2 + operand1;
                // Push the result to the stack
                push(total);
            }
            else if (ch == '*') {
                total = operand2 * operand1;
                // Push the result to the stack
                push(total);
            }
            else if (ch == '-') {
                total = operand2 - operand1;
                // Push the result to the stack
                push(total);
            }
            else if (ch == '/') {
                total = operand2 / operand1;
                // Push the result to the stack
                push(total);
            }
        }
    }
    printf("Value of expression: %d\n", total);
    return 0;
}
