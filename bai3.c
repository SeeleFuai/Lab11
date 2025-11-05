#include <stdio.h>
#include <stdlib.h>
int binarySearch(int arr[], int n, int target) {

    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid; 
        }
        if (arr[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1; 
}


int main() {
    int size, target;
    printf("Nhập kích thước của mảng: ");
    scanf("%d", &size);

    int *arr = (int *)malloc(size * sizeof(int));

    printf("Nhập %d phần tử theo thứ tự tăng dần:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhập giá trị cần tìm: ");
    scanf("%d", &target);
    
    int result = binarySearch(arr, size, target);
    if (result != -1) {
        printf("Phần tử được tìm thấy tại chỉ số: %d\n", result);
    } 
    else {
        printf("Phần tử không được tìm thấy trong mảng.\n");
    }
    free(arr);
}