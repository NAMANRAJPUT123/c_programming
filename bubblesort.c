// #include <stdio.h>
// int main() {
//     int arr[1000];
//     int n;
//     printf("Enter the number of elements in the array: ");
//     scanf("%d", &n);
//     printf("Enter the elements of the array:\n");
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//     printf("Sorted array in ascending order:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
//     return 0;
// }
#include<stdio.h>
void traverse(int arr[], int len) {
    printf("Array elements:\n");
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int searching(int arr[],int len,int key){
    for(int i=0;i<len;i++){
        if(key==arr[i]) return i;
    }
    return -1;
}
void insert(int arr[],int *len,int value,int pos){
    if(pos<0 || pos>*len || *len>=100)
    {
        printf("Insertion failed invalid index.\n");
        return;
    }
    for(int i=*len;i>pos;i--){
        arr[i] = arr[i-1];
    }
    arr[pos] = value;
    (*len)++;
    printf("Element inserted.\n");
    return ;
}
void delete(int arr[],int *len,int key){
    int index = searching(arr,*len,key);
    if (index == -1) {
        printf("Element not found.\n");
        return;
    }
    for (int i=index;i<*len-1;i++) {
        arr[i] = arr[i + 1];
    }
    (*len)--;
    printf("Element deleted.\n");
}
int main(){
    int arr[100], len = 0, choice, pos, value,key,result;
    while(1){
        printf("1. Traverse\n2. Insert\n3. Delete\n4. Search\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
        case 1:
            traverse(arr,len);
            break;
        case 2:
            printf("Enter position to insert : ");
            scanf("%d",&pos);
            if(pos<0 || pos>*len || *len>=100){
            printf("Insertion failed invalid index.\n");
            }
            else {
            printf("Enter value : ");
            scanf("%d",&value);
            insert(arr,&len,value,pos);
            }
            break;
        case 3:
            printf("Enter value to delete: ");
            scanf("%d",&key);
            delete(arr,&len,key);
            break;
        case 4:
            printf("Enter value to search : ");
            scanf("%d",&key);
            result = searching(arr,len,key);
            if(result!=-1){
                printf("Element found at %d index.\n",result);
            }
            else printf("Value not found.\n");
            break;
        case 5:
            printf("Exiting\n");
            return 0;
        }
    }
}