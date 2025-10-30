#include <stdio.h>

int main() {
    int arr[5];
    int i, coSoChan = 0;

    printf("nhap 5 phan tu cua mang:\n");
    for(i = 0; i < 5; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("cac so chan trong mang la: ");
    for(i = 0; i < 5; i++) {
        if(arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            coSoChan = 1;
        }
    }

    if(coSoChan == 0) {
        printf("mang khong chua so chan.");
    }

    return 0;
}

