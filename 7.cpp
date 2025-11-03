#include <stdio.h>
#include <math.h>


int laNguyenTo(int n) {
    if (n < 2) return 0;                
    for (int i = 2; i <= sqrt(n); i++)    
        if (n % i == 0) return 0;        
    return 1;                          
}


int demNguyenTo(int m, int n) {
    int dem = 0;
    for (int i = m; i <= n; i++) {
        if (laNguyenTo(i))
            dem++;
    }
    return dem;
}

int main() {
    int m, n;
    printf("Nhap m va n: ");
    scanf("%d%d", &m, &n);
    printf("Co %d so nguyen to trong [%d, %d]\n", demNguyenTo(m, n), m, n);
    return 0;
}
