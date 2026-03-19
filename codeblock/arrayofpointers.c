
#include<stdio.h>
int main(){
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements of array: ",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int *ptr[n];
    for(int j=0;j<n;j++){
        ptr[j]= arr+j;
    }
    printf("Array of pointers: \n");
    for(int k=0;k<n;k++){
        printf("%d ",*ptr[k]);
    }
    return 0;
}
