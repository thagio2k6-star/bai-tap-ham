#include <stdio.h>
#include <string.h> 

void quyDoi(float d10, float *d4, char *chu) {
    if (d10 >= 9.0) { *d4 = 4.0; strcpy(chu, "A+"); }
    else if (d10 >= 8.0) { d4 = 3.5; strcpy(chu, "A"); }
    else if (d10 >= 7.0) { d4 = 3.0; strcpy(chu, "B+"); }
    else if (d10 >= 6.0) { d4 = 2.5; strcpy(chu, "B"); }
    else if (d10 >= 5.0) { d4 = 2.0; strcpy(chu, "C"); }
    else if (d10 >= 4.0) { d4 = 1.5; strcpy(chu, "D"); }
    else { *d4 = 1.0; strcpy(chu, "F"); }
}

int main() {
    float diem10, diem4;
    char chu[3];

    printf("Nhap diem thang 10: ");
    scanf("%f", &diem10);

    quyDoi(diem10, &diem4, chu);

    printf("Diem thang 4: %.1f\n", diem4);
    printf("Diem chu: %s\n", chu);
    return 0;
}
