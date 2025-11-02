#include <stdio.h>

int main() {
    int a[5] = {12, 45, 7, 89, 23};  
    int max = a[0];
    int min = a[0];

    
    for (int i = 1; i < 5; i++) {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }

    
    printf("Phan tu lon nhat: %d\n", max);
    printf("Phan tu nho nhat: %d\n", min);

    return 0;
}


