#include <stdio.h>
#include <limits.h>

void findLargestAndSecondLargest(int arr[], int size, int *largest, int *secondLargest) {
    if (size < 2) {
        *largest = -1;
        *secondLargest = -1;
        return;
    }

    *largest = INT_MIN;
    *secondLargest = INT_MIN;

    for (int i = 0; i < size; i++) {
        if (arr[i] > *largest) {
            *secondLargest = *largest;
            *largest = arr[i];
        } else if (arr[i] > *secondLargest && arr[i] != *largest) {
            *secondLargest = arr[i];
        }
    }

    if (*secondLargest == INT_MIN) {
        *secondLargest = -1;
    }
}

int main() {
    int arr[] = {12, 35, 1, 10, 34, 1};
    int size = sizeof(arr) / sizeof(arr[0]);
    int largest, secondLargest;

    findLargestAndSecondLargest(arr, size, &largest, &secondLargest);

    if (largest == -1 || secondLargest == -1) {
        printf("Mang khong co du phan tu de tim phan tu lon nhat va lon thu hai.\n");
    } else {
        printf("Phan tu lon nhat: %d\n", largest);
        printf("Phan tu lon thu hai: %d\n", secondLargest);
    }

    return 0;
}