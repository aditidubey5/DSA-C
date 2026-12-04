#include<stdio.h>
#define max 5

//CIRCULAR queue

int F = -1;
int R = -1;
int queue[max];

int isEmpty()
{
	if(F==-1)
		return 1;
	else
		return 0;
}

int isFull()
{
	if((R+1)%max == F)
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
		R = (R+1)%max;
		queue[R] = x;
	}
	printf("Inserted: %d\n", queue[R]);
}

void dequeue()
{
	int x=-1;
	if(isEmpty())
		printf("Queue underflow\n");
	else{
		x = queue[F];
		if(F==R){
			F=-1;
			R=-1;
		}
		else
			F = (F+1)%max;
	}
	printf("Deleted: %d\n", x);
}

void peek()
{
	if(isEmpty())
		printf("Queue underflow\n");
	else
		printf("Front element: %d\n", queue[F]);
}

void display()
{
	if(isEmpty())
		printf("Queue underflow\n");
	else{
		printf("Queue: ");
		int i = F;
		while(1){
			printf("%d ", queue[i]);
			if(i==R)
				break;
			i=(i+1)%max;
		}
		printf("\n");
	}
}

int main()
{
	enqueue(5);
	dequeue();
	display();
	enqueue(7);
	enqueue(8);
	peek();
	enqueue(10);
	enqueue(11);
	dequeue();
	display();
	dequeue();
	display();
	peek();
	return 0;
}
