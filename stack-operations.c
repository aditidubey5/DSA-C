#include<stdio.h>
#define max 5

int stack[max];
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

void push(int x)
{
	if(isFull())
		printf("Stack is full\n");
	else{
		top++;
		stack[top] = x;
	}
}

int pop()
{
	int x = -1;
	if(isEmpty())
		printf("Stack is empty\n");
	else{
		x = stack[top];
		top--;
	}
	return x;
}

void display()
{
	if(isEmpty())
		printf("Stack is empty\n");
	else{
		for(int i=top; i>=0; i--)
			printf("%d ", stack[i]);
		printf("\n");
	}
}

void peek()
{
	if(isEmpty())
		printf("Stack is empty\n");
	else{
		printf("top: %d", stack[top]);
	}
}

int main()
{
	push(5);
	printf("popped: %d\n", pop());
	push(8);
	push(9);
	push(10);
	display();
	printf("popped: %d\n", pop());
	display();
	peek();
	return 0;
}
