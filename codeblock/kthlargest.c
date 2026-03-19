#include <stdio.h>
#include <limits.h>
int main() {
    int arr[1000];
    int n, k;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the value of k: ");
    scanf("%d", &k);
    if (k > n || k <= 0) {
        printf("Invalid value of k.\n");
        return 1;
    }
    for (int i = 0; i < k; i++) {
        int max = INT_MIN;
        int maxIndex = -1;
        for (int j = 0; j < n; j++) {
            if (arr[j] > max) {
                max = arr[j];
                maxIndex = j;
            }
        }
        arr[maxIndex] = INT_MIN;
        if (i == k - 1) {
            printf("The %dth largest element is: %d\n", k, max);
        }
    }
    return 0;
}
