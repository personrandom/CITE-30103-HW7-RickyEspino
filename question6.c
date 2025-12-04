#include <stdio.h>

int sum(int arr[], int n){
	int sum = 0;
	for(int i = 0; i < n; i++)
		sum += arr[i];
	return sum;
}

int main(){
	int n;
	printf("n = ");
	scanf("%d", &n);
	if(n > 100)
		printf("n is too big\n");
	else{
		int arr[n];

		for(int i = 0; i < n; i++){
			printf("arr[%d] = ", i);
			scanf("%d", &arr[i]);
		}

		printf("\nSum = %d", sum(arr, n));
		printf("\nAvg = %d\n", sum(arr, n)/n);
	}
	return 0;
}


