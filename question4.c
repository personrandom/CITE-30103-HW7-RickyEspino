#include <stdio.h>

void swap(int *x, int *y){
	int temp = *x;
	*x = *y;
	*y = temp;
}

int main(){
	int x,y;
	printf("x = ");
	scanf("%d", &x);
	printf("y = ");
        scanf("%d", &y);

	swap(&x, &y);
	printf("\nAfter swap:\n");
	printf("x = %d\n", x);
	printf("y = %d\n", y);
	return 0;
}
