#include<stdio.h>
#include<stdlib.h>

struct node
{
	int id;
	int quant;
	int price;
	int total;
	struct node *next;
};
struct node *head;

void insert(int id, int quant, int price)
{
	struct node *t, *temp;
	t = (struct node *)malloc(sizeof(struct node));
	t->id = id;
	t->quant = quant;
	t->price = price;
	t->total = quant*price;
	t->next = NULL;
	if(head==NULL)
		head = t;
	else{
		temp = head;
		while(temp->next!=NULL)
			temp = temp->next;
		temp->next = t;
	}
}

void dis(struct node *temp)
{
	printf("ID\tQty\tPrice\tTotal\n");
	while(temp!=NULL){
		printf("%d\t%d\t%d\t%d\n", temp->id, temp->quant, temp->price, temp->total);
		temp = temp->next;
	}
	printf("\n");
}

int main()
{
	insert(101, 2, 150);
	insert(102, 3, 200);
	dis(head);
}
