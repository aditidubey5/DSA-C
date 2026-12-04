#include<stdio.h>
#define max 5

int F = -1;
int R = -1;
int queue[max];

int isEmpty()
{
	if(F==-1 || F>R)
		return 1;
	else
		return 0;
}

int isFull()
{
	if(R==max-1)
		return 1;
	else
		return 0;
}

void enqueue(int x)
{
	if(isFull())
		printf("Queue overflow\n");
	else{
		if(F==-1)
			F=0;

		R++;
		queue[R] = x;
	}
}

void dequeue()
{
	int x = -1;
	if(isEmpty())
		printf("Queue underflow\n");
	else{
		queue[F] = x;
		F++;
	}
}

void display()
{
	printf("Queue: ");
	for(int i=F; i<=R; i++){
		printf("%d ", queue[i]);
	}
	printf("\n");
}

void peek()
{
	if(isEmpty())
		printf("Queue underflow\n");
	else
		printf("Front element: %d\n", queue[F]);
}

int main()
{
	enqueue(5);
	enqueue(7);
	display();
	dequeue();
	display();
	peek();
	return 0;
}
