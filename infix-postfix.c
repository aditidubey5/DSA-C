#include<stdio.h>
#include<ctype.h>
#define max 5

char stack[max];
int top=-1;

int isEmpty()
{
	if(top==-1)
		return 1;
	else
		return 0;
}

int isFull()
{
	if(top==max-1)
		return 1;
	else
		return 0;
}

void push(char x)
{
	if(isFull())
		printf("Stack is full\n");
	else{
		top++;
		stack[top] = x;
	}
}

char pop()
{
	char x = '\0';
	if(isEmpty())
		printf("Stack is empty\n");
	else{
		x = stack[top];
		top--;
	}
	return x;
}

int precedence(char x)
{
	if(x=='^')
		return 3;
	else if(x=='/' || x=='*')
		return 2;
	else if(x=='+' || x=='-')
		return 1;
}

void infixtopostfix(char infix[])
{
	char postfix[max];
	int j=0;
	for(int i=0; infix[i]!='\0'; i++)
	{
		char ch = infix[i];
		if(isalnum(ch)){
			postfix[j++] = ch;
		}
		else if(ch=='(')
			push(ch);
		else if(ch==')')
		{
			while(top!=-1 && stack[top]!='('){
				postfix[j++] = pop();
			}
			pop();
		}
		else
		{
			while(top!=-1 && stack[top]!='(' && (precedence(stack[top])>(precedence(ch)) || (precedence(stack[top])==precedence(ch) && ch!='^')))
			{
				postfix[j++] = pop();
			}
			push(ch);
		}
	}
	while(top!=-1)
		postfix[j++] = pop();
	postfix[j] = '\0';
	printf("Postfix: %s\n", postfix);
}

int main()
{
	char infix[max];
	printf("Enter expression: ");
	scanf("%s", infix);
	infixtopostfix(infix);
	return 0;
}
