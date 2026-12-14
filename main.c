#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    if (n <= 0) {
        return 0;
    }

    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }

    int countPositive = 0;
    for (int i = 0; i < maxIndex; i++) {
        if (arr[i] > 0) {
            countPositive++;
        }
    }

    printf("%d\n", countPositive);

    return 0;
}
