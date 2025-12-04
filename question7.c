#include <stdio.h>

int largest(int arr[]){
	int l = arr[0];
	for(int i = 1; i < 10; i++){
		if(arr[i] > l)
			l = arr[i];
	}
	return l;
}

int smallest(int arr[]){
        int s = arr[0];
        for(int i = 1; i < 10; i++){
                if(arr[i] < s)
                        s = arr[i];
        }
        return s;
}

int main(){
	int arr[10];
	for (int i = 0; i < 10; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}

	printf("\nLargest = %d", largest(arr));
	printf("\nSmallest = %d\n", smallest(arr));
	return 0;
}
