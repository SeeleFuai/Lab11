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
    int arr[] = {7, 9, 10, -4, 5, 8, 2, 1};
    int target = 5;
    int size = sizeof(arr) / sizeof(arr[0]);

    int result = binarySearch(arr, size, target);
    if (result != -1) {
        printf("Phần tử được tìm thấy tại chỉ số: %d\n", result);
    } 
    else {
        printf("Phần tử không được tìm thấy trong mảng.\n");
    }
}