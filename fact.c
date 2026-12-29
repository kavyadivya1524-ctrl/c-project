#include <stdio.h>
int main() {
    int i, f = 1;
    for (i = 1; i <= 5; i++) f *= i;
    printf("Factorial of 5 = %d\n", f);
    return 0;
}
