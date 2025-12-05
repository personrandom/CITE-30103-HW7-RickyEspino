#include <stdio.h>

int square(int x) {
    return x * x;
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int (*funcPtr)(int) = square;
    int r = funcPtr(n);
    printf("Square of %d = %d\n", n, r);

    return 0;
}

