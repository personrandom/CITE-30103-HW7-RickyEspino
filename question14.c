#include <stdio.h>
#include <string.h>

int main(){
        char str1[100], str2[100];
        printf("String 1: ");
        scanf("%s", str1);
	printf("String 2: ");
        scanf("%s", str2);

	int l1 = strlen(str1), l2 = strlen(str2);

	for(int i = l1; i <= l1+l2; i++)
		str1[i] = str2[i-l1];
	
	printf("\nConcat: %s\n", str1);
	return 0;
}
