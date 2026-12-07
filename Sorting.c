#include<stdio.h>
#define max 5
void Insertion(int a[], int n)
{
	int j, key;
	for(int i=1; i<n; i++){
		key = a[i];
		j=i-1;
		while(j>=0 && a[j]>key){
			a[j+1] = a[j];
			j--;
		}
		a[j+1] = key;
	}
}

void Selection(int a[], int n)
{
	int i, j, min;
	for(i=0; i<n-1; i++){
		min = i;
		for(j=i+1; j<n; j++){
			if(a[j]<a[min])
				min=j;
		}
		int temp = a[i];
		a[i] = a[min];
		a[min] = temp;
	}
}

void merge(int a[], int low, int mid, int high)
{
	int i, j, k;
	int b[max];
	i = low;
	j = mid+1;
	k = low;
	while(i<=mid && j<=high){
		if(a[i]<a[j])
			b[k++] = a[i++];
		else
			b[k++] = a[j++];
	}
	while(i<=mid)
		b[k++] = a[i++];
	while(j<=high)
		b[k++] = a[j++];
	for(i=low; i<=high; i++)
		a[i] = b[i];
}

void mergeSort(int a[], int low, int high)
{
	int mid;
	if(low<high)
	{
		mid = (low+high)/2;
		mergeSort(a, low, mid);
		mergeSort(a, mid+1, high);
		merge(a, low, mid, high);
	}
}

void display(int a[], int n)
{
	for(int i=0; i<n; i++)
		printf("%d ", a[i]);
	printf("\n");
}

int main()
{
	int a[max], b[max], c[max];
	int n, i;

	printf("Enter number of elements: ");
	scanf("%d", &n);

	printf("Enter elements: ");
	for(i=0; i<n; i++){
		scanf("%d", &a[i]);
		b[i] = a[i];
		c[i] = a[i];
	}

	printf("Inerstion sort: \n");
	Insertion(a, n);
	display(a, n);

	printf("Selection sort: \n");
	Selection(b, n);
	display(b, n);

	printf("Merge Sort: \n");
	mergeSort(c, 0, n-1);
	display(c, n);
	return 0;
}
