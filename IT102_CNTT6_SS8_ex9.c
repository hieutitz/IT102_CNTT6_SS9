#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 1, 4, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int max = 0, num;

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) count++;
        }
        if (count > max) {
            max = count;
            num = arr[i];
        }
    }

    printf("%d\n", num);
    return 0;
}
