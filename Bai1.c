#include <stdio.h>

int main() {
    int x = 10;       
    int *p = &x;      
    
    printf("Gia tri x: %d\n", x);
    printf("Dia chi x (dung &): %p\n", &x);
    printf("Gia tri qua con tro: %d\n", *p);

    return 0;
}

