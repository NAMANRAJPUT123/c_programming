
#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of the array (n): ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements (from a consecutive sequence of n + 2 elements):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int totalSum = (n + 2) * (n + 3) / 2;
    int arraySum = 0;
    for (int i = 0; i < n; i++) {
        arraySum += arr[i];
    }
    int missingSum = totalSum - arraySum;
    int midpoint = missingSum / 2;
    int expectedSum1 = midpoint * (midpoint + 1) / 2;
    int actualSum1 = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] <= midpoint) {
            actualSum1 += arr[i];
        }
    }
    int missing1 = expectedSum1 - actualSum1;
    int missing2 = missingSum - missing1;
    printf("The two missing numbers are: %d and %d\n", missing1, missing2);
    return 0;
}
