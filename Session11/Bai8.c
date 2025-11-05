#include <stdio.h>
#define MAX_SIZE 100

int findMostFrequent(int arr[], int size, int *frequency) {
    int maxCount = 0;
    int mostFrequentElement = arr[0];

    for (int i = 0; i < size; i++) {
        int count = 1;
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostFrequentElement = arr[i];
        }
    }
    *frequency = maxCount;
    return mostFrequentElement;
}

int main() {
    int arr[MAX_SIZE];
    int size, frequency;

    printf("Nhap so luong phan tu trong mang (toi da %d): ", MAX_SIZE);
    scanf("%d", &size);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    int mostFrequentElement = findMostFrequent(arr, size, &frequency);

    printf("Phan tu xuat hien nhieu nhat: %d\n", mostFrequentElement);
    printf("So lan xuat hien: %d\n", frequency);

    return 0;
}