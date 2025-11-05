#include <stdio.h>
#include <limits.h>

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Hoán đổi arr[j] và arr[j + 1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[] = {12, 35, 1, 10, 34, 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    if (size < 2) {
        printf("Mang phai co it nhat 2 phan tu de tim phan tu lon thu hai.\n");
        return 1;
    }

    bubbleSort(arr, size);

    int largest = arr[size - 1];
    int secondLargest = INT_MIN;

    for (int i = size - 2; i >= 0; i--) {
        if (arr[i] < largest) {
            secondLargest = arr[i];
            break;
        }
    }

    if (secondLargest == INT_MIN) {
        printf("Khong co phan tu lon thu hai trong mang.\n");
    } else {
        printf("Phan tu lon nhat: %d\n", largest);
        printf("Phan tu lon thu hai: %d\n", secondLargest);
    }

    return 0;
}