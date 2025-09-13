#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_SIZE 100

typedef struct
{
    int top;
    char items[MAX_SIZE];
} Stack;

void push(Stack *stack, char item);
char pop(Stack *stack);
int is_empty(Stack *stack);
int precedence(char operator);
int infix_to_postfix(char infix[], char postfix[]);
int evaluate_postfix(char postfix[]);

int main()
{
    char infix[MAX_SIZE], postfix[MAX_SIZE];

    printf("Enter infix expression: ");
    gets(infix);

    // Convert infix to postfix
    if (infix_to_postfix(infix, postfix))
    {
        printf("Postfix expression: %s\n", postfix);

        // Evaluate the postfix expression
        int result = evaluate_postfix(postfix);
        printf("Result: %d\n", result);
    }
    else
    {
        printf("Invalid infix expression\n");
    }

    return 0;
}

void push(Stack *stack, char item)
{
    if (stack->top == MAX_SIZE - 1)
    {
        printf("Stack Overflow\n");
        exit(EXIT_FAILURE);
    }
    stack->items[++stack->top] = item;
}

char pop(Stack *stack)
{
    if (is_empty(stack))
    {
        printf("Stack Underflow\n");
        exit(EXIT_FAILURE);
    }
    return stack->items[stack->top--];
}

int is_empty(Stack *stack)
{
    return stack->top == -1;
}

int precedence(char operator)
{
    switch (operator)
    {
    case '+':
    case '-':
        return 1;
    case '*':
    case '/':
        return 2;
    case '^':
        return 3;
    default:
        return 0;
    }
}

int infix_to_postfix(char infix[], char postfix[])
{
    Stack stack;
    stack.top = -1;
    int i, j;
    char token, popped;

    for (i = 0, j = 0; infix[i] != '\0'; i++)
    {
        token = infix[i];

        if (isalnum(token))
        {
            postfix[j++] = token;
        }
        else if (token == '(')
        {
            push(&stack, token);
        }
        else if (token == ')')
        {
            while ((popped = pop(&stack)) != '(')
                postfix[j++] = popped;
        }
        else
        {
            while (!is_empty(&stack) && precedence(stack.items[stack.top]) >= precedence(token))
                postfix[j++] = pop(&stack);
            push(&stack, token);
        }
    }

    while (!is_empty(&stack))
        postfix[j++] = pop(&stack);

    postfix[j] = '\0';
    return 1;
}

int evaluate_postfix(char postfix[])
{
    Stack stack;
    stack.top = -1;
    int i, operand1, operand2, result;

    for (i = 0; postfix[i] != '\0'; i++)
    {
        char token = postfix[i];

        if (isdigit(token))
        {
            push(&stack, token - '0');
        }
        else
        {
            operand2 = pop(&stack);
            operand1 = pop(&stack);

            switch (token)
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
            case '^':
                result = 1;
                for (int j = 0; j < operand2; j++)
                {
                    result *= operand1;
                }
                break;
            }

            push(&stack, result);
        }
    }

    return pop(&stack);
}
