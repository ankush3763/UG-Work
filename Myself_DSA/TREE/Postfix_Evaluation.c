#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_SIZE 100

// Stack implementation
struct Stack
{
    int top;
    int items[MAX_SIZE];
};

// Function to initialize an empty stack
void initialize(struct Stack *s)
{
    s->top = -1;
}

// Function to check if the stack is empty
int isEmpty(struct Stack *s)
{
    return s->top == -1;
}

// Function to push an element onto the stack
void push(struct Stack *s, int item)
{
    if (s->top == MAX_SIZE - 1)
    {
        printf("Stack Overflow\n");
        exit(EXIT_FAILURE);
    }
    s->items[++s->top] = item;
}

// Function to pop an element from the stack
int pop(struct Stack *s)
{
    if (isEmpty(s))
    {
        printf("Stack Underflow\n");
        exit(EXIT_FAILURE);
    }
    return s->items[s->top--];
}

// Function to evaluate a postfix expression
int evaluatePostfix(char postfix[])
{
    struct Stack operands;
    initialize(&operands);

    int i;
    int len = 0;
    while (postfix[len] != '\0')
    {
        len++;
    }

    for (i = 0; i < len; i++)
    {
        char c = postfix[i];

        if (isdigit(c))
        {
            push(&operands, c - '0'); // Convert character to integer
        }
        else if (c == '+' || c == '-' || c == '*' || c == '/')
        {
            int operand2 = pop(&operands);
            int operand1 = pop(&operands);
            int result;

            switch (c)
            {
            case '+':
                result = operand1 + operand2;
                break;
            case '-':
                result = operand1 - operand2;
                break;
            case '*':
                result = operand1 * operand2;
                break;
            case '/':
                result = operand1 / operand2;
                break;
            }

            push(&operands, result);
        }
    }

    return pop(&operands);
}

int main()
{
    char postfix[MAX_SIZE];

    printf("Enter a postfix expression: ");
    fgets(postfix, MAX_SIZE, stdin);

    // Remove newline character from input
    // postfix[strcspn(postfix, "\n")] = '\0';

    int result = evaluatePostfix(postfix);
    printf("Result after evaluation: %d\n", result);

    return 0;
}
