#include <stdio.h>


int soThangCanGui(float tienGui, float tienMongMuon, float laiSuat) {
    int thang = 0;
    while (tienGui < tienMongMuon) {     
        tienGui = tienGui + tienGui * laiSuat / 100;
        thang++;
    }
    return thang;
}

int main() {
    float tienGui, tienMongMuon, laiSuat;
    printf("Nhap tien gui, tien mong muon, lai suat (%%): ");
    scanf("%f %f %f", &tienGui, &tienMongMuon, &laiSuat);

    int soThang = soThangCanGui(tienGui, tienMongMuon, laiSuat);
    printf("Can gui it nhat %d thang\n", soThang);

    return 0;
}
