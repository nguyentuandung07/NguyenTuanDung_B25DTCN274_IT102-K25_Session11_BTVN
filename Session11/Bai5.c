#include <stdio.h>

int linearSearch(char arr[][20], int size, char target[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(arr[i], target) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    char arr[][20] = {"apple", "banana", "cherry", "date", "fig", "grape"};
    int size = sizeof(arr) / sizeof(arr[0]);
    char target[20];

    printf("Nhap vao chuoi can tim: ");
    scanf("%19s", target);

    int result = linearSearch(arr, size, target);

    if (result != -1) {
        printf("Chuoi '%s' duoc tim thay o chi so: %d\n", target, result);
    } else {
        printf("Khong tim thay chuoi '%s' trong mang.\n", target);
    }

    return 0;
}