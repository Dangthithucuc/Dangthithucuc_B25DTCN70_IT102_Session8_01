#include <stdio.h>

int main() {
    int n;

    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n]; 

    
    for (int i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu a[%d]: ", i);
            scanf("%d", &a[i]);

            if (a[i] % 2 == 0) {
                printf("Gia tri phai la so le! Vui long nhap lai.\n");
            }
        } while (a[i] % 2 == 0); 
    }

    
    printf("\nMang cac so le vua nhap la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

