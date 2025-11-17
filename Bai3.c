#include <stdio.h>

void sum(int *a, int *b, int *kq) {
    *kq = *a + *b;  
}

int main() {
    int x = 7, y = 8;
    int result;

    sum(&x, &y, &result);

    printf("Ket qua = %d\n", result);

    return 0;
}

