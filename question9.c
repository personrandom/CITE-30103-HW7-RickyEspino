#include <stdio.h>

int main(){
	int arr[5];

	for(int i = 0; i < 5; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}

	for(int i = 0; i < 3; i++){
		int temp = arr[i];
		arr[i] = arr[4-i];
		arr[4-i] = temp;
	}

	printf("\nReverse order:\n");
	for(int i = 0; i < 5; i++){
		printf("arr[i] = %d\n", arr[i]);
	}
	return 0;

}
