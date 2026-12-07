#include<stdio.h>
#include<stdlib.h>

struct node
{
	int id;
	int age;
	struct node *next;
};
struct node *head;

void dis()
{
	struct node *temp = head;
	if(head==NULL){
		printf("Waiting list is empty\n");
		return;
	}
	printf("\nPatient ID\tAge\n");
	while(temp!=NULL){
		printf("%d\t\t%d\n", temp->id, temp->age);
		temp = temp->next;
	}

}

int insert(int id, int age)
{
	struct node *t, *temp;
	t = (struct node *)malloc(sizeof(struct node));
	t->id = id;
	t->age = age;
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

int main()
{
	int ch, id, age;
	while(1){
		printf("1. Add patients\n");
		printf("2. Display\n");
		printf("3. Exit\n");

		printf("Enter choice: ");
		scanf("%d", &ch);

		switch(ch)
		{
		case 1:
			printf("Enter patient id: ");
			scanf("%d", &id);
			printf("Enter patient age: ");
			scanf("%d", &age);
			insert(id, age);
			break;
		case 2:
			printf("Waiting list: \n");
			dis();
			break;
		case 3:
			exit(0);
		default:
			printf("Invalid choice\n");
		}
	}
	return 0;
}
