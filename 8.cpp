#include <stdio.h>
#include <string.h>
#include <ctype.h> 

int laMatKhauManh(char mk[]) {
    int coHoa = 0, coThuong = 0, coSo = 0;
    if (strlen(mk) < 8) return 0; 

    for (int i = 0; i < strlen(mk); i++) {
        if (isupper(mk[i])) coHoa = 1;     
        if (islower(mk[i])) coThuong = 1; 
        if (isdigit(mk[i])) coSo = 1;      
    }

    if (coHoa && coThuong && coSo) return 1;
    else return 0;
}

int main() {
    char mk[50];
    printf("Nhap mat khau: ");
    gets(mk);

    if (laMatKhauManh(mk))
        printf("Mat khau manh\n");
    else
        printf("Mat khau yeu\n");
    return 0;
}
