#include<stdio.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node *next;
};
struct node *head;

void create(int a[], int n)
{
	struct node *t, *last;
	head = (struct node *)malloc(sizeof(struct node));
	head->data = a[0];
	head->next = NULL;
	last=head;
	for(int i=1; i<n; i++)
	{
		t = (struct node *)malloc(sizeof(struct node));
		t->data = a[i];
		t->next=NULL;
		last->next = t;
		last=t;
	}
}

void dis(struct node *temp)
{
	printf("Linked list: ");
	while(temp!=NULL){
		printf("%d ", temp->data);
		temp = temp->next;
	}
	printf("\n");
}

int count(struct node *temp)
{
	int c=0;
	while(temp!=NULL){
		c++;
		temp = temp->next;
	}
	return c;
}

int insert(struct node *temp, int pos, int x)
{
	struct node *t;
	if(pos<0 || pos>count(head))
		return 0;
	t = (struct node *)malloc(sizeof(struct node));
	t->data = x;
	if(pos==0){
		t->next = head;
		head = t;
	}
	else{
		for(int i=0; i<pos-1; i++)
			temp = temp->next;
		t->next = temp->next;
		temp->next = t;
	}
	return 1;
}

int del(struct node *temp, int pos)
{
	int x=-1;
	struct node *t;
	if(pos<0 || pos>=count(head))
		return 0;
	else if(pos==0){
		t = head;
		head = head->next;
		x = t->data;
		free(t);
	}
	else{
        for(int i=0; i<pos-1; i++)
            temp = temp->next;

        t = temp->next;
        temp->next = t->next;
        x = t->data;
        free(t);
    }

}

int main()
{
	int a[10] = {3, 4, 9, 10, 1};
	create(a, 5);
	dis(head);
	insert(head, 3, 7);
	dis(head);
	del(head, 3);
	dis(head);
	return 0;
}
