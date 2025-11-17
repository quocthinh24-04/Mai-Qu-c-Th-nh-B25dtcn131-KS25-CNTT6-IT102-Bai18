#include <stdio.h>

void update(int *arr, int pos, int value) {
    arr[pos] = value; 
}
int main() {
    int a[] = {3, 7, 9, 2, 5};
    int n = 5;

    update(a, 2, 100); 

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

