#include <stdio.h>

int main(){
	int arr[5];
	for(int i = 0; i < 5; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	
	int *ptr = arr;
	printf("\nprinting:\n");
	for(int i = 0; i < 5; i++){
		printf("arr[%d] = %d\n", i, *(ptr+i));
	}
	return 0;
}
