#include<stdio.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node *left;
	struct node *right;
};

struct node *create(int val)
{
	struct node *root;
	root = (struct node *)malloc(sizeof(struct node));
	root->data = val;
	root->left = NULL;
	root->right = NULL;
	return root;
};

struct node *insert(struct node *root, int val)
{
	if(root==NULL){
		struct node *temp;
		temp = (struct node *)malloc(sizeof(struct node));
		temp->data = val;
		temp->left = NULL;
		temp->right = NULL;
		return temp;
	}
	else if(val<root->data){
		root->left = insert(root->left, val);
	}
	else if(val>root->data){
		root->right = insert(root->right, val);
	}
	return root;
};

void inorder(struct node *root)
{
	if(root==NULL)
		return;
	else{
		inorder(root->left);
		printf("%d ", root->data);
		inorder(root->right);
	}
}

void preorder(struct node *root)
{
	if(root==NULL)
		return;
	else{
		printf("%d ", root->data);
		preorder(root->left);
		preorder(root->right);
	}
}

void postorder(struct node *root)
{
	if(root==NULL)
		return;
	else{
		postorder(root->left);
		postorder(root->right);
		printf("%d ", root->data);
	}
}

struct node *search(struct node *root, int val)
{
	if(root==NULL)
		return NULL;
	else if(val<root->data)
		return search(root->left, val);
	else if(val>root->data)
		return search(root->left, val);
	return root;
};

struct node *del(struct node *root, int val)
{
	if(root==NULL)
		return 0;
	else if(val<root->data)
		root->left = del(root->left, val);
	else if(val>root->data)
		root->right = del(root->right, val);
	else{
		if(root->left==NULL){
			struct node *temp = root->right;
			free(root);
			return root;
		}
		else if(root->right==NULL){
			struct node *temp = root->left;
			free(root);
			return temp;
		}
		else{
			struct node *temp = root->right;
			while(temp->left!=NULL)
				temp = temp->left;
			root->data = temp->data;
			root->right = del(root->right, temp->data);
		}
	}
	return root;
};

int main()
{
	struct node *root = NULL;
    int n, val;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter %d values:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }
    printf("Inorder: ");
    inorder(root);
    return 0;
}
