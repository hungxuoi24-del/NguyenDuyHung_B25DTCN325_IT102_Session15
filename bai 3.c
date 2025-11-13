#include <stdio.h>

int main() {
    int n, dao = 0;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    int tam = n; 

    if (n < 0) {
        n = -n;
    }

    while (n > 0) {
        int chuSo = n % 10;   
        dao = dao * 10 + chuSo; 
        n /= 10;              
    }

    if (tam < 0)
        dao = -dao;

    printf("So dao nguoc cua %d la: %d\n", tam, dao);

    return 0;
}

