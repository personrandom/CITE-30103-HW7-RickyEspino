#include <stdio.h>
#include <math.h>

int isPrime(int n){
	if (n < 2) return 0;

	for(int i = 2; i <= sqrt(n); i++){
		if(n%i == 0)
			return 0;
	}
	return 1;
}

int main(){
	int n;
	printf("n = ");
	scanf("%d", &n);
	if(isPrime(n) == 0)
		printf("Not Prime\n");
	else
		printf("Prime\n");
	return 0;
}
