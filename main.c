#include <stdio.h>

int biggest3(int a, int b, int c);
int factorial(int n);
int reverse(int n);

int main() {
    printf("Biggest = %d\n", biggest3(10, 25, 15));
    printf("Factorial of 5 = %d\n", factorial(5));
    printf("Reverse = %d\n", reverse(1234));
    return 0;
}
