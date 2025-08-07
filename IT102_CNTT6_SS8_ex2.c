#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Vi tri phan tu trong mang la %d\n", i);
            break;
        }
    }

    if (i == n) {
        printf("Phan tu khong ton tai trong mang.\n");
    }

    return 0;
}
