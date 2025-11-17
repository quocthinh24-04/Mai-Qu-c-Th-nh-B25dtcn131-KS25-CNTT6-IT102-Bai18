#include <stdio.h>

void printArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));  
    }
}

int main() {
    int a[] = {3, 7, 9, 2, 5};
    int n = 5;

    printArray(a, n);
    return 0;
}

