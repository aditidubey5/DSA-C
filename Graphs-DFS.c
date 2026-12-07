#include<stdio.h>
#define max 5

int adj[max][max];
int visited[max];

void DFS(int v)
{
	visited[v] = 1;
	printf("%d ", v);
	for(int i=0; i<max; i++){
		if(adj[v][i]==1 && visited[i]==0)
			DFS(i);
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

    printf("DFS Traversal: ");
    DFS(0);
    return 0;
}
