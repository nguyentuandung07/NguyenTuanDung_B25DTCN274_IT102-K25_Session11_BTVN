#include <stdio.h>
#define MAX_SIZE 100

int removeDuplicates(int arr[], int size) {
    if (size == 0) {
        return 0;
    }

    int temp[MAX_SIZE];
    int newSize = 0;

    for (int i = 0; i < size; i++) {
        int isDuplicate = 0;
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == temp[j]) {
                isDuplicate = 1;
                break;
            }
        }
        if (!isDuplicate) {
            temp[newSize++] = arr[i];
        }
    }

    for (int i = 0; i < newSize; i++) {
        arr[i] = temp[i];
    }

    return newSize;
}

int main() {
    int arr[MAX_SIZE];
    int size;

    printf("Nhap so luong phan tu trong mang (toi da %d): ", MAX_SIZE);
    scanf("%d", &size);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    int newSize = removeDuplicates(arr, size);

    printf("Mang sau khi loai bo phan tu trung lap:\n");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

