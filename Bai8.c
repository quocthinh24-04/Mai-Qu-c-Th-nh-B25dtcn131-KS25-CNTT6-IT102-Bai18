#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    int len = strlen(inputString);
    char *src = inputString;        
    char *dst = reverseString + len; 
    *dst = '\0';  
    dst--;         
    for (int i = 0; i < len; i++) {
        *dst = *src; 
        dst--;
        src++;
    }

    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

