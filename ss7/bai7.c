#include <stdio.h>

int main() {
	
    int n, i;
    printf("nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    for(i = 0; i < n; i++) {
        do {
            printf("nhap phan tu arr[%d]: ", i);
            scanf("%d", &arr[i]);
            if(arr[i] % 2 == 0) {
                printf("phan tu phai la so le! Vui long nhap lai.\n");
            }
        } while(arr[i] % 2 == 0);
    }

    printf("\ncac phan tu so le trong mang la:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

