#include <stdio.h>

int main() {
    int n, i;
    printf("nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("nhap cac phan tu cua mang:\n");
    for(i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("cac phan tu vua nhap la:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

