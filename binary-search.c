#include<stdio.h>


int cd(int n)
{
	if(n==0){
		printf("Time over\n");
		return 0;
	}
	printf("Time left: %d\n", n);
	cd(n-1);
}
int main()
{
	int N;
	printf("Enter a number: ");
	scanf("%d", &N);
	cd(N);
}
