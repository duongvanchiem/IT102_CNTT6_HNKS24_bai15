#include<stdio.h>
void findMostFrequent(int arr[], int n, int *value, int *count) {
    *count = 0;
    *value = arr[0];

    for (int i = 0; i < n; i++) {
        int tempCount = 0;

        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                tempCount++;
            }
        }

        if (tempCount > *count) {
            *count = tempCount;
            *value = arr[i];
        }
    }
}

int main() {
    int arr[] = {1, 3, 2, 3, 4, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    int value, count;

    findMostFrequent(arr, n, &value, &count);

    printf("most frequent element: %d\n", value);
    printf("number of appearances: %d\n", count);

    return 0;
}
