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
    int arr[] = {7, 9, 10, -4, 5, 8, 2, 1};
    int target = 5;
    int size = sizeof(arr) / sizeof(arr[0]);
    int result = linearSeach(arr, size, target);

    if (result != 0) {
        printf("Phần tử được tìm thấy tại index: %d\n", result);
    } 
    else {
        printf("Phần tử không được tìm thấy trong mảng.\n");
    }
}