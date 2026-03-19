#include<stdio.h>
int main(){
    int arr[1000];
    int n,even=0,odd=0;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for(int j=0;j<n;j++){
        if(arr[j]%2==0) even++;
        else odd++;
    }
    printf("Even elements : %d\nOdd elements : %d",even,odd);
    return 0;
}
