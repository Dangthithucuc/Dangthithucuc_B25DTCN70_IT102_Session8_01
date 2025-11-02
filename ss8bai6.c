#include <stdio.h>

int main() {
    int a[5] = {4, 7, 10, 15, 22};  

    printf("Mang ban dau: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    
    for (int i = 0; i < 5; i++) {
        if (a[i] % 2 == 0)  
            a[i] += 3;
        else             
            a[i] += 2;
    }


    printf("\nMang sau khi thay doi: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

