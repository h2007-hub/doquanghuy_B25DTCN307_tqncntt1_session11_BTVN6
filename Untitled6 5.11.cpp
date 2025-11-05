#include <stdio.h>

int main() {
    int a[100], n;
    int i;
    int max1, max2;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    if(n < 2) {
        printf("Mang phai co it nhat 2 phan tu!\n");
        return 0;
    }

    for(i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    max1 = max2 = -999999; 

    for(i = 0; i < n; i++) {
        if(a[i] > max1) {
            max1 = a[i];
        }
    }

    for(i = 0; i < n; i++) {
        if(a[i] > max2 && a[i] < max1) {
            max2 = a[i];
        }
    }

    if(max2 == -999999) {
        printf("Khong co phan tu lon thu hai (cac phan tu co the bang nhau).\n");
    } else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}

