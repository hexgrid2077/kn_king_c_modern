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
        // printf("top: %d\tPushing %c to stack...\n", top, i);
        calc_contents[top] = i;
        top++;
        calc_contents[top] = 0;
        // calc_contents[top++] = i;
    }
}

int pop(void) {
    if (is_empty())
        printf("Not enough operands in expression\n");
    else
        return calc_contents[--top];
    // char data;
    // int datatop = (top - 1);
    // data = calc_contents[datatop];
    // top--;
    // return data;
}

int main(void) {
    int ch, operator, operand1 = 0, operand2 = 0, total = 0; // Operand is the number, operator is the +/-/*//
    printf("Enter an RPN expression: ");
    // FIXME: So I'm thinking we change this to integers and not chars... 
    while (ch != '\n') {
        scanf(" %c", &ch);
        if (ch != '+' && ch != '-' && ch != '*' && ch != '/') {
            printf("Pushing %c to stack..\tInteger form: %d\n", ch, ch);
            push(ch);
        }
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            // Do the operation by pulling those 2 from the stack.
            if (ch == '+') {
                printf("Print function.\t");
                total = 0;
                operand1 = pop();
                operand2 = pop();
                total = operand1 + operand2;
                // FIXME: It's showing 1 + 1 = b. Either I have to convert these to integers first or after...
                printf("Adding %d + %d = %d (int: %d)\n", operand1, operand2, total, total);
                push(total);
                printf("%c", pop());
                return 0;
            }

            // Push the result to the stack
        }
    }
    return 0;
}
