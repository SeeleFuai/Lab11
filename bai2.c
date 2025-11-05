#include <stdio.h>
#include <stdlib.h>

int linearSeach(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i; // Return the index if found
        }
    }
    return 0; // Return 0 if not found
}

int main() {
    int size, target;
    printf("Nhập kích thước của mảng: ");
    scanf("%d", &size);

    int *arr = (int *)malloc(size * sizeof(int));

    printf("Nhập %d phần tử:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhập giá trị cần tìm: ");
    scanf("%d", &target);
    
    int result = linearSeach(arr, size, target);
    if (result != 0) {
        printf("Phần tử được tìm thấy tại chỉ số: %d\n", result);
    } else {
        printf("Phần tử không được tìm thấy trong mảng.\n");
    }
    free(arr);
    return 0;
}