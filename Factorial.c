#include <stdio.h>

int factorial(int n);   // prototype

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("%d! = %d\n", num, factorial(num));
    return 0;
}

int factorial(int n) {  // definition
    int result = 1;

    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}
