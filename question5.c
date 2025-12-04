#include <stdio.h>

long factorial(int n){
	if(n == 0)
		return 1;
	return n * factorial(n-1);
}

int main(){
	int n;
	printf("n = ");
	scanf("%d", &n);
	if(n<0)
		printf("Invalid number\n");
	else
		printf("n! = %ld\n", factorial(n));
	return 0;
}
