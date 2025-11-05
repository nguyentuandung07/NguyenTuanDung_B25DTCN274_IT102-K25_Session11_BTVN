#include <stdio.h>
#include <limits.h>

int findMinLoss(int arr[], int size) {
    int buyPrice = arr[0];
    int minLoss = INT_MAX;
    int foundLoss = 0;

    for (int i = 1; i < size; i++) {
        int loss = buyPrice - arr[i];
        if (loss > 0 && loss < minLoss) {
            minLoss = loss;
            foundLoss = 1;
        }
    }

    if (foundLoss) {
        return minLoss;
    } else {
        return -1;
    }
}

int main() {
    int arr[] = {100, 90, 80, 110, 120};
    int size = sizeof(arr) / sizeof(arr[0]);

    int minLoss = findMinLoss(arr, size);

    if (minLoss != -1) {
        printf("So lo thap nhat khi ban co the la: %d\n", minLoss);
    } else {
        printf("Ban co the ban co lai.\n");
    }

    return 0;
}