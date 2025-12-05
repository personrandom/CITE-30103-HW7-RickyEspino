#include <stdio.h>
#include <string.h>

int main(){
        char arr[100];
        printf("Enter a string: ");
        scanf("%s", arr);
	int l = strlen(arr);

	int vow = 0, con = 0, num = 0;
	for(int i = 0; i < l; i++){
		int a = arr[i];
		if(a >= 48 && a <= 57)
			num++;
		if(a == 65 || a == 69 || a == 73 || a == 79 || a == 85
				|| a == 97 || a == 101 || a == 105 || a == 111 || a == 117)
			vow++;
		else if((a >= 65 && a <= 90) || (a >= 97 && a <= 122))
			con++;
	}
	printf("\nVowels: %d", vow);
	printf("\nConsonants: %d", con);
	printf("\nDigits: %d\n", num);
	return 0;
}
