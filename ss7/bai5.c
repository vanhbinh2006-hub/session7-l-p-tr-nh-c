#include <stdio.h>

int main() {
    int arr[5] = {12, 45, 7, 23, 56};
    int i;
    int max = arr[0];
    int min = arr[0];
    for(i = 1; i < 5; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
        if(arr[i] < min) {
            min = arr[i];
        }
    }

    printf("cac phan tu trong mang la: ");
    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    
    printf("\nphan tu lon nhat trong mang la: %d", max);
    printf("\nphan tu nho nhat trong mang la: %d", min);

    return 0;
}

