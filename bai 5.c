#include <stdio.h>

void timPhanTuNhieuNhat(int a[], int n, int *phanTu, int *tanSuat) {
    int i, j;
    int maxCount = 0;   
    int maxValue = a[0];

    for (i = 0; i < n; i++) {
        int count = 1; 

        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            maxValue = a[i];
        }
    }

    *phanTu = maxValue; 
    *tanSuat = maxCount;
}

int main() {
    int a[100], n, i;
    int phanTu, tanSuat;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu cua mang: \n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    timPhanTuNhieuNhat(a, n, &phanTu, &tanSuat);

    printf("Phan tu xuat hien nhieu nhat la: %d\n", phanTu);
    printf("So lan xuat hien: %d\n", tanSuat);

    return 0;
}

