#include <stdio.h>


long long giaiThuaKep(int n) {
    long long kq = 1;         
    for (int i = n; i > 1; i -= 2) {
        kq *= i;              
    }
    return kq;               
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    printf("%d!! = %lld\n", n, giaiThuaKep(n)); 
    return 0;
}
