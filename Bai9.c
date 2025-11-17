#include <stdio.h>

void insert(int *arr, int *n, int pos, int value) {
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];  
    }
    arr[pos] = value;    
    (*n)++;               
}

int main() {
    int a[100] = {3, 7, 9, 2, 5};
    int n = 5;

    insert(a, &n, 2, 100); 

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

