#include <stdio.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Push operation
void push(char ch)
{
    stack[++top] = ch;
}

// Pop operation
char pop()
{
    return stack[top--];
}

// Function to check operator precedence
int precedence(char ch)
{
    switch(ch)
    {
        case '^':
            return 3;

        case '*':
        case '/':
        case '%':
            return 2;

        case '+':
        case '-':
            return 1;

        default:
            return 0;
    }
}

int main()
{
    char infix[MAX], postfix[MAX];
    int i = 0, j = 0;
    char ch;

    printf("Enter Infix Expression: ");
    scanf("%s", infix);

    while(infix[i] != '\0')
    {
        ch = infix[i];

        // If operand, add directly to postfix
        if(isalnum(ch))
        {
            postfix[j++] = ch;
        }

        // If opening bracket, push into stack
        else if(ch == '(' || ch == '{' || ch == '[')
        {
            push(ch);
        }

        // If closing bracket
        else if(ch == ')' || ch == '}' || ch == ']')
        {
            while(top != -1 &&
                 stack[top] != '(' &&
                 stack[top] != '{' &&
                 stack[top] != '[')
            {
                postfix[j++] = pop();
            }

            // Remove opening bracket
            pop();
        }

        // If operator
        else
        {
            while(top != -1 &&
                  precedence(stack[top]) >= precedence(ch))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }

        i++;
    }

    // Pop remaining operators
    while(top != -1)
    {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';

    printf("\nPostfix Expression = %s", postfix);

    return 0;
}
