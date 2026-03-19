
// // Selection Sort in C
// #include<stdio.h>
// #include<limits.h>
// int main(){
//     int arr[7] = {7,4,5,9,8,2,1};
//     int n=7;
//     printf("Unsorted array: ");
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
//     for(int i=0;i<n-1;i++){
//         int min= INT_MAX; // Initialize min to maximum possible value
//         // Find the minimum element in the unsorted part of the array
//         int minidx=-1;
//         for(int j=i;j<=n-1;j++){ 
//             if(arr[j]<min){
//                 min=arr[j];
//                 minidx=j;
//             }
//         }
//         //swap the minimum element with the first element of the unsorted part
//         //swap minidx and i
//         int temp=arr[minidx];
//         arr[minidx]=arr[i];
//         arr[i]=temp;
//     }
//     printf("\nSorted array: ");
//     for(int i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int n;
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (int i = 1; i < n; i++) {
//         int j = i;
//         while (j > 0 && arr[j] < arr[j - 1]) {
//             int temp = arr[j];
//             arr[j] = arr[j - 1];
//             arr[j - 1] = temp;
//             j--;
//         }
//     }
//     printf("Sorted array:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
//     return 0;
// }

#include <stdio.h>

void rearrange(int arr[], int n) {
    int result[n];
    int i = 0, j = n - 1;
    int k = 0;

    while (i <= j) {
        if (k % 2 == 0)
            result[k++] = arr[i++];
        else
            result[k++] = arr[j--];
    }

    // Copy result back to original array
    for (int i = 0; i < n; i++)
        arr[i] = result[i];
}

int main() {
    int arr[] = {5, 2, 9, 4, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    rearrange(arr, n);

    printf("\nRearranged array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
