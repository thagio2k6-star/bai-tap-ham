#include <stdio.h>  
#include <math.h>    


int laTamGiac(double a, double b, double c) {
    return (a + b > c && a + c > b && b + c > a); 
}


double dienTich(double a, double b, double c) {
    double p = (a + b + c) / 2;                  
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int main() {
    double a, b, c;
    printf("Nhap 3 canh a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c); 

    if (!laTamGiac(a, b, c)) {         
        printf("Khong phai tam giac!\n");
        return 0;                      
    }

    
    if (a == b && b == c)
        printf("Tam giac can\n");
    else if (a == b || a == c || b == c)
        printf("Tam giac deu\n");
    else if (fabs(a*a + b*b - c*c) < 1e-6 ||
             fabs(a*a + c*c - b*b) < 1e-6 ||
             fabs(b*b + c*c - a*a) < 1e-6)
        printf("Tam giac vuong\n");
    else
        printf("Tam giac thuong\n");

    printf("Dien tich: %.2lf\n", dienTich(a, b, c));  
    return 0;
}
