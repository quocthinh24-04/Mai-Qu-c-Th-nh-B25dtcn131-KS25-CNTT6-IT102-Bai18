#include <stdio.h>

void sort(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {       
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

int main() {
    int a[] = {5, 3, 9, 1, 7};
    int n = 5;
    sort(a, n);   
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

