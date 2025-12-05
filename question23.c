#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("num of integers: ");
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    float average = (float)sum / n;
    printf("Average = %.2f\n", average);
    free(arr);
    return 0;
}

