#include<stdio.h>

int main()
{
	int i, n, key;

	printf("Enter number of elements: ");
	scanf("%d", &n);

	int a[n];
	printf("Enter elements: ");
	for(i=0; i<n; i++)
		scanf("%d", &a[i]);

	printf("Enter key element: ");
	scanf("%d", &key);
	int low=0;
	int mid;
	int high=n-1;
	int found = 0;

	while(low<=high)
	{
		mid = (low+high)/2;
		if(key==a[mid]){
			found = 1;
			break;
		}
		else if(key<a[mid])
			high = mid-1;
		else if(key>a[mid])
			low = mid+1;
	}
	if(found)
		printf("Element found at: %d\n", mid);
	else
		printf("Element not found\n");
	return 0;
}
