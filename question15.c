#include <stdio.h>
#include <string.h>

int main(){
        char str[100];
        printf("Enter a string: ");
	scanf("%99[^\n]", str);
	int l = strlen(str);
	int count = 0;
	for(int i = 0; i < l; i++){
		if(str[i] != ' ' && (i == 0 || str[i-1] == ' ')){
			count++;
		}
	}
	printf("Word count: %d\n", count);
	return 0;
}
