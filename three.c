#include <stdio.h>
#include <ctype.h>

#define MAX 50

char stack[MAX];
int top = -1;

/* Push into stack */
void push(char x)
{
    stack[++top] = x;
}

/* Pop from stack */
char pop()
{
    return stack[top--];
}

/* Check if stack is empty */
int isEmpty()
{
    return top == -1;
}

/* Operator precedence */
int prec(char op)
{
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

int main()
{
    char infix[MAX], postfix[MAX];
    int i = 0, j = 0;
    char ch;

    printf("Enter the infix expression: ");
    scanf("%s", infix);

    /* Sentinel technique */
    push('(');
    for (i = 0; infix[i] != '\0'; i++);   // move to end
    infix[i++] = ')';                     // append ')'
    infix[i] = '\0';

    /* Conversion */
    for (i = 0; infix[i] != '\0'; i++)
    {
        ch = infix[i];

        /* Operand */
        if (isalnum(ch))
        {
            postfix[j++] = ch;
        }
        /* Opening bracket */
        else if (ch == '(')
        {
            push(ch);
        }
        /* Closing bracket */
        else if (ch == ')')
        {
            while (!isEmpty() && stack[top] != '(')
                postfix[j++] = pop();
            pop();  // remove '('
        }
        /* Operator */
        else
        {
            while (!isEmpty() && prec(stack[top]) >= prec(ch))
                postfix[j++] = pop();
            push(ch);
        }
    }

    postfix[j] = '\0';

    printf("Postfix expression is: %s\n", postfix);
    return 0;
}
