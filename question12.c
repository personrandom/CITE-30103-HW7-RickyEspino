#include <stdio.h>
#include <string.h>

int main(){
        char arr[100];
        printf("Enter a string: ");
        scanf("%s", arr);
	
	int l = strlen(arr);
	int p = 1;
	for(int i = 0; i < l / 2; i++){
		if(arr[i] != arr[l-1-i])
			p = 0;
			break;
	}

	p == 1 ? printf("Palindrome\n") : printf("Not Palindrome\n");
	return 0;
}
