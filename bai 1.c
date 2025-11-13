#include <stdio.h>
#include <stdlib.h> 

int tinhHieu(int a, int b) {
    return abs(a - b);
}

int tinhToan(int a, int b) {
    return a + b;
}

int main() {
    int x, y;

    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &x, &y);

    printf("Hieu (chenh lech) cua hai so la: %d\n", tinhHieu(x, y));
    printf("Tong cua hai so la: %d\n", tinhToan(x, y));

    return 0;
}

