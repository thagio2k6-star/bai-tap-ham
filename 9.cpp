#include <stdio.h>
#include <string.h>


void daoNguoc(char s[]) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++; j--; 
    }
}

int main() {
    char s[100];
    printf("Nhap chuoi: ");
    gets(s); 

    daoNguoc(s);
    printf("Chuoi dao nguoc: %s\n", s);
    return 0;
}
