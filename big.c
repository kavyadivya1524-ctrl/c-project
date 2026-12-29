#include <stdio.h>
int main() {
    int a = 10, b = 25, c = 15;
    int big = a > b ? a : b;
    if (c > big) big = c;
    printf("Biggest = %d\n", big);
    return 0;
}
