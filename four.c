#include<stdio.h>
#include<ctype.h>
#define MAX 50

int stack[MAX];
int top=-1;

void push(int x){
    stack[++top]=x;
}
int pop(){
    return stack[top--];
}

int main(){
    char postfix[MAX];
    int a,b,res;

    printf("Enter the postfix expression: ");
    scanf("%s", postfix);

    for (int i = 0; postfix[i]!='\0'; i++)
    {
        if (isdigit(postfix[i]))
        {
            push(postfix[i]-'0');
        }
        else{
            b=pop();
            a=pop();
            switch(postfix[i]){
                case '+' : res = a+b; break;
                case '-' : res = a-b; break;
                case '*' : res = a*b; break;
                case '/' : res = a/b; break;
            }
            push(res);
        }
    }
    printf("result: %d", pop());
    return 0;    
}