#include <stdio.h>


float tinhLai(float tienGui, float laiSuat, int thang) {
    for (int i = 1; i <= thang; i++) {
        tienGui = tienGui + tienGui * laiSuat / 100; 
    }
    return tienGui; 
}

int main() {
    float tienGui, laiSuat;
    int thang;

    printf("Nhap so tien gui: ");
    scanf("%f", &tienGui);

    printf("Nhap so thang gui: ");
    scanf("%d", &thang);

    printf("Nhap lai suat moi thang (%%): ");
    scanf("%f", &laiSuat);


    printf("So tien nhan duoc sau %d thang la: %.2f\n", thang, tinhLai(tienGui, laiSuat, thang));

    return 0;
}
