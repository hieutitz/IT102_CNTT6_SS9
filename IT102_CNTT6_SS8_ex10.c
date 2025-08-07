#include <stdio.h>

int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int maxFrequency = 0;

    int frequency[100] = {0};

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) count++;
        }
        frequency[i] = count;
        if (count > maxFrequency) maxFrequency = count;
    }

    printf("Elements with highest frequency (%d times): ", maxFrequency);
    for (int i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (!alreadyPrinted && frequency[i] == maxFrequency) {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
