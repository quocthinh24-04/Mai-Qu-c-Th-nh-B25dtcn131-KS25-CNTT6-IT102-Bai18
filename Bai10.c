#include <stdio.h>

void xoaPhanTu(int arr[], int *n, int vitri) {
    if (vitri < 0 || vitri >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = vitri; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*n)--; 
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;

    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    int vitri = 2;
    xoaPhanTu(arr, &n, vitri);

    printf("\nMang sau khi xoa: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

