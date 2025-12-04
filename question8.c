#include <stdio.h>

int numEven(int arr[]){
	int count = 0;
	for(int i = 0; i < 10; i++){
		if(arr[i] % 2 == 0)
			count++;
	}
	return count;
}


int main(){
        int arr[10];
        for (int i = 0; i < 10; i++){
                printf("arr[%d] = ", i);
                scanf("%d", &arr[i]);
        }
	
	printf("\n# even = %d", numEven(arr));
	printf("\n# odd = %d\n", 10 - numEven(arr));
	return 0;
}
