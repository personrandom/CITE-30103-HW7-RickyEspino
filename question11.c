#include <stdio.h>

int main(){
	char arr[100];
	printf("Enter a string: ");
	scanf("%s", arr);
	
	int n = 0;
	while(arr[n] != '\0')
		n++;

	printf("Length: %d\n", n);
	return 0;
}
