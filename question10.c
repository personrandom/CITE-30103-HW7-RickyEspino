#include <stdio.h>

int main(){
	int arr[3][3][3];

	for (int a = 0; a < 2; a++) {
    		for (int i = 0; i < 3; i++) {
        		for (int j = 0; j < 3; j++) {
            			printf("arr%d[%d][%d] = ", a + 1, i, j);
            			scanf("%d", &arr[a][i][j]);
        		}
    		}
	}

	for (int j = 0; j < 3; j++){
		for (int k = 0; k < 3; k++){
			arr[2][j][k] = arr[0][j][k] + arr[1][j][k];
		}
	}

	printf("\n");
	for (int i = 0; i < 3; i++){
		printf("arr%d: \n", i+1);
		for(int j = 0; j < 3; j++){
			for (int k = 0; k < 3; k++){
				printf("%d ", arr[i][j][k]);
			}
			printf("\n");
		}
		printf("\n\n");
	}
	return 0;
}


