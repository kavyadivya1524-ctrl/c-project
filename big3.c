int biggest3(int a, int b, int c) {
    int big = a > b ? a : b;
    return c > big ? c : big;
}
