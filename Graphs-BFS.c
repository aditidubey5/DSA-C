#include<stdio.h>
#define max 5
int adj[max][max];
int visited[max];
int queue[max];

int F=-1;
int R=-1;

void enqueue(int x)
{
	if(R==max-1)
			printf("Queue is full\n");
	else{
		if(F==-1)
			F=0;
		R++;
		queue[R] = x;
	}
}

int dequeue()
{
	int x=-1;
	if(F==-1)
		printf("Queue is emoty\n");
	x = queue[F];
	if(F==R){
		F=-1;
		R=-1;
	}
	else
		F++;
	return x;
}

void BFS(int start)
{
	int v;
	visited[start]=1;
	enqueue(start);
	while(F!=-1){
		v = dequeue();
		printf("%d ", v);
		for(int i=0; i<max; i++){
			if(adj[v][i]==1 && visited[i]==0){
				visited[i]=1;
				enqueue(i);
			}
		}
	}
}

int main()
{
	adj[0][1] = 1;
    adj[0][2] = 1;
    adj[1][3] = 1;
    adj[2][3] = 1;

    adj[1][0] = 1;
    adj[2][0] = 1;
    adj[3][1] = 1;
    adj[3][2] = 1;

    printf("BFS Traversal: ");
    BFS(0);

    return 0;
}
