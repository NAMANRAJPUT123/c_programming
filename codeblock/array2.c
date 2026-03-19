#include<stdio.h>
int main(){
    int arr[1000];
    int n;
    int *p=arr;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for(int j=0;j<n;j++){
        printf("%d ",arr[j]);
    }
    printf("\nUsing pointer\n");
    for(int j=0;j<n;j++){
        printf("%d ",*(p+j));
    }
}

























