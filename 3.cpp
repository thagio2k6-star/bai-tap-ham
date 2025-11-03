#include <stdio.h>

float tinhTienDien(int cu, int moi) {
    int soDien = moi - cu;
    float tien = 0;

    if (soDien <= 100)
        tien = soDien * 1418;
    else if (soDien <= 150)
        tien = 100*1418 + (soDien-100)*1622;
    else if (soDien <= 200)
        tien = 100*1418 + 50*1622 + (soDien-150)*2044;
    else if (soDien <= 300)
        tien = 100*1418 + 50*1622 + 50*2044 + (soDien-200)*2210;
    else if (soDien <= 400)
        tien = 100*1418 + 50*1622 + 50*2044 + 100*2210 + (soDien-300)*2361;
    else
        tien = 100*1418 + 50*1622 + 50*2044 + 100*2210 + 100*2361 + (soDien-400)*2420;

    return tien;
}

int main() {
    int cu, moi;
    printf("Nhap chi so cu va moi: ");
    scanf("%d %d", &cu, &moi);
    printf("Tien dien: %.0f VND\n", tinhTienDien(cu, moi));
    return 0;
}
