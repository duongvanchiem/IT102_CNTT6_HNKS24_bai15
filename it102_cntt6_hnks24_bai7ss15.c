#include <stdio.h>
int binarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == x) {
            return mid;
        }
        else if (arr[mid] < x) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    return -1;
}
int main() {
    int arr[] = {1, 3, 5, 7, 9, 11};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;
    printf("Enter the value you want to find: ");
    scanf("%d", &x);
    int result = binarySearch(arr, n, x);
    if (result != -1) {
        printf("find %d location %d\n", x, result);
    } else {
        printf("not found %d in array \n", x);
    }
    return 0;
}
