// #include<stdio.h>
// int main(){
//     int arr[5] = {4,6,8,7,2}; // Memory ke 5 consecutive dabbe same order mai he store hogi
//     printf("%d\n", arr[3]);  // 7
//     arr[3] = 19;  // updating value in array
//     printf("%d\n", arr[3]);
//     printf("%d" ,arr[10]);  // array ke bahar chla (out of index )gya garbage value dega
//     return 0; // indexing start with 0
// }

// #include<stdio.h>
// int main(){
//     int size=10,b[size];  //--> this also correct
//     b[3]=19;
//     printf("%d\n",b[3]);         // 19
//     float a[3] = {1.2,3.4,5.7};
//     printf("%.2f\n",a[2]);    //  5.70
//     char arr[3] = {'n','m','r'};
//     printf("%c" ,arr[2]);     // r
//     return 0;
// }

// OUTPUT AND INPUT USING LOOPS
// #include<stdio.h>
// int main(){
//     int arr[3];
//     printf("Enter the first element : ");
//     scanf("%d", arr[0]);                     // 19 
//     printf("Enter the second element : ");
//     scanf("%d", arr[1]);                     // 28
//     printf("Enter the third element : ");
//     scanf("%d", arr[2]);                     // 1928
//     printf("%d" arr[0]);                     // 19
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int size;
//     scanf("%d",&size);
//     int arr[size];
//     for(int i=0;i<size;i++){
//         scanf("%d",&arr[i]);
//         printf("%d",arr[i]);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int arr[5];
//     for(int i=0;i<5;i++)
//     {
    
//       printf("Enter the element number %d : ",i+1);
//       scanf("%d",&arr[i]);
//     }
//     printf("%d %d" ,arr[3] ,arr[4]);
//     return 0;
// }
// Enter the element number 1 : 46
// Enter the element number 2 : 48 
// Enter the element number 3 : 1928
// Enter the element number 4 : 19
// Enter the element number 5 : 28
// 19 28

// REVERSE THE arrAY
// #include<stdio.h>
// int main(){
//     int arr[5];
//     for(int i=0;i<5;i++)
//     {
//        printf("Enter the element number %d : ",i+1);
//        scanf("%d", &arr[i]);
//     }
//     for(int i=0;i<=4;i++)
//     {
//         printf("%d " ,arr[4-i]);
//     }
//     return 0;
// }
// Enter the element number 1 : 45
// Enter the element number 2 : 19
// Enter the element number 3 : 28
// Enter the element number 4 : 2819
// Enter the element number 5 : 36
// 36 2819 28 19 45

// given an array of marks of students if the marks <35 print their roll no refers to index
// #include<stdio.h>
// int main(){
//     int arr[10];
//     for(int i=0;i<10;i++)
//     {
//     printf("Enter the element number : ");
//     scanf("%d", &arr[i]);
//     }
//     for(int n=0;n<10;n++){
//         if (arr[n]<35){
//             printf("%d ",n);
//         }
//     }
//     return 0;
// }

// SWAPPING IN ARRAY
// #include<stdio.h>
// int main(){
//     int num[26],temp;
//     num[0] = 100;
//     num[25] = 200;
//     temp = num[25];
//     num[25] = num[0];
//     num[0] = temp;
//     printf("%d %d",num[0],num[25]);   // 200 100
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int sub[50],i;
//     for(i=0;i<=48;i++);   // loop terminated
//     {
//         sub[i] = i;
//         printf("\n%d",sub[i]); // i 49 ho gya
//     }
//     return 0;
// } 

//CALCULATE THE SUM OF ALL THE ELEMENTS IN THE GIVEN  AND ITS MEAN
// #include<stdio.h>
// int main(){
//     int a,sum=0,mean;
//     printf("Enter the number of the elements you want : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter element %d : ",i+1);
//         scanf("%d",&arr[i]);
//         sum = sum + arr[i];
//     }
//     mean = sum/a;
//     printf("The mean of elements of the array is : %d",mean);
//     return 0;
// }
// Enter the number of the elements you want : 5
// Enter element 1 : 1
// Enter element 2 : 2
// Enter element 3 : 3
// Enter element 4 : 4
// Enter element 5 : 5
// The mean of elements of the array is : 3

// PRODUCT OF THE ELEMENTS
// #include<stdio.h>
// int main(){
//     int a,product=1;
//     printf("Enter the number of the elements you want : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter element %d : ",i+1);
//         scanf("%d",&arr[i]);
//         product *= arr[i];
//     }
//     printf("The product of elements of the array is : %d",product);
//     return 0;
// }

// FIND THE MAXIMUM VALUE OUT OF ALL THE ELEMENTS IN THE ARRAY.

// #include<stdio.h>
// int main(){
//     int a;
//     printf("Enter the number of the elements you want : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter element %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     int max=arr[0];        // pehela element leke chal rhe hai
//     for(int n=0;n<a;n++){
//         if(arr[n]>max){
//             max = arr[n];
//         } 
//     }
//     printf("The largest elements of the array is : %d",max);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i = 6, *j, k;  
//     j = &i;  
//     printf("%d\n", i * *j * i + *j); // 222
//     return 0;
// }

// #include<stdio.h>
// #include<limits.h>
// int main(){
//     printf("%d\n%d",INT_MIN,INT_MAX);     //-2147483648  --> min value int can store
//     return 0;                             // 2147483647  --> max value int can store
// }

// #include<stdio.h>
// #include<limits.h>
// int main(){
//     int a;
//     printf("Enter the number of the elements you want : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter element %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     int max=INT_MIN;        
//     for(int n=0;n<a;n++){
//         if(arr[n]>max){
//             max = arr[n];
//         } 
//     }
//     printf("The largest elements of the array is : %d",max);
//     return 0;
// }

// PASSING ARRAY TO FUNCTION-->address of the 1st address of the array jata hai function mai,1st element ka address same as array ka address
// #include<stdio.h>
// void fun(int a[]){   //--> function ko nhi pta konsa array jaega esliye size nhi diya
//     a[0] = 10;
//     return;
// }
// int main(){
//     int arr[5] = {1,2,3,4,5};
//     printf("%d\n",arr[0]);   // 1
//     fun(arr);
//     printf("%d",arr[0]);     // 10 --> func mai he same array pe change hota hai , values ke liye pointers use hota hai
//     return 0;                // we use array to swap numbers
// }

// SWAPPING
// #include<stdio.h>
// void fun(int x[]){
//     int temp =x[0];
//     x[0] = x[1];
//     x[1] = temp;
//     return;
// }
// int main(){
//     int arr[2] = {19,28};
//     printf("(%d,%d)\n",arr[0],arr[1]);  // (19,28)
//     fun(arr);
//     printf("(%d,%d)",arr[0],arr[1]);    // (28,19)
//     return 0;
// }

// given an array of integers , change the value of all odd indexed to its second multiple and increment all even indexed value by 10.
// #include<stdio.h>
// int main(){
//     int arr[6] = {1,2,3,4,5,6};
//     for(int i=0;i<6;i++)
//     {
//         if(i%2!=0){
//             arr[i] = arr[i]*2;
//         }
//         else{
//             arr[i] = arr[i] + 10;
//         }
//     }
//     for(int j=0;j<6;j++){
//         printf("%d  ",arr[j]);  //  11 4 13 8 15 12
//     }
//     return 0;
// }

// COUNT THE NUMBER OF ELEMENTS IN GIVEN ARRAY GREATER THAN A GIVEN NUMBER X.

// #include<stdio.h>
// int main(){
//     int x,count=0;
//     printf("Enter the value of x : ");  // 3
//     scanf("%d",&x);
//     int arr[9] = {4,6,2,4,5,1,8,6,3};
//     for(int i=0;i<9;i++){
//         if(arr[i]>x)  count+=1;
//     }
//     printf("%d",count);                // 6
//     return 0;
// }

// FIND THE TOTAL NUMBER OF PAIRS IN THE ARRAY WHOSE SUM IS EQUAL TO THE GIVEN VALUE X.

// #include<stdio.h>
// int main(){
//     int x,count=0;
//     printf("Enter the value of x : ");  // 12
//     scanf("%d",&x);
//     int arr[8] = {1,2,3,4,5,6,7,8};   
//     for(int i=0;i<8;i++){
//         for(int n=i+1;n<8;n++){
//             if(arr[i] + arr[n+1] == x) {
//                 count +=1;
//                 printf("(%d,%d) ",arr[i],arr[n+1]);
//             }
//         }
//     }
//     printf("\n%d pairs",count);    // (4,8) (5,7)
//     return 0;                      // 2 pairs
// }

// count the number of triplets whose sum is equal to the given value x.

// #include<stdio.h>
// int main(){
//     int x,count=0;
//     printf("Enter the value of x : ");  // 12
//     scanf("%d",&x);
//     int arr[8] = {1,2,3,4,5,6,7,8}; 
//     for(int m=0;m<8;m++){  
//     for(int i=m+1;i<8;i++){
//         for(int n=i+1;n<8;n++){
//             if(arr[i] + arr[m] + arr[n] == x){
//                 count +=1;
//                 printf("(%d,%d,%d) ",arr[i],arr[n],arr[m]);
//             }
//         }
//     }
//     }
//     printf("\n%d pairs",count);    
//     return 0;
// }
// Enter the value of x : 12
// (3,8,1) (4,7,1) (5,6,1) (3,7,2) (4,6,2) (4,5,3) 
// 6 pairs

// SECOND LARGEST ELEMENT IN THE ARRAY

// #include<stdio.h>
// #include<limits.h>
// int main(){
//     int a;
//     int smax = INT_MIN;
//     printf("Enter the number of the elements you want : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter element %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     int max=INT_MIN;        
//     for(int n=0;n<a;n++){
//         if(arr[n]>max){
//             max = arr[n];
//         } 
//     }
//     for(int m=0;m<a;m++){
//         if(arr[m] != max && arr[m]>smax){
//             smax = arr[m];
//         }
//     }
//     printf("The second largest elements of the array is : %d",smax);
//     return 0;
// }
// Enter the number of the elements you want : 8
// Enter element 1 : 5
// Enter element 2 : 4
// Enter element 3 : 28
// Enter element 4 : 19
// Enter element 5 : 35
// Enter element 6 : 16
// Enter element 7 : 50
// Enter element 8 : 64
// The second largest elements of the array is : 50

// #include<stdio.h>
// #include<limits.h>
// int main(){
//     int smax = INT_MIN;
//     int max = INT_MIN;
//     int arr[7] = {1,2,3,4,4,2,1};
//     for(int i=0;i<=6;i++){
//         if(max<arr[i]){
//             smax = max;
//             max = arr[i];
//         } 
//         else if(smax<arr[i] && max!=arr[i]){
//             smax = arr[i];
//         }
//     }
//     printf("%d",smax);  // 7
//     return 0;
// }

// WRITE a program to copy the contents of one array into another in the reverse order.

// #include<stdio.h>
// int main(){
    // int a;
    // printf("Number of elements in the array : ");
    // scanf("%d",&a);
    // int arr1[a];
    // int arr2[a];
    // for(int i=0;i<a;i++){
    //     printf("Enter the element number %d : ",i+1);
    //     scanf("%d",&arr1[i]);
    // }
//     for(int j=0;j<a;j++){
//         arr2[j] = arr1[a-j-1];
//     }
//     for(int l=0;l<a;l++){
//         printf("%d ",arr1[l]);
//     }
//     printf("\n");
//     for(int m=0;m<a;m++){
//         printf("%d ",arr2[m]);
//     }
//     return 0;
// }
// Number of elements in the array : 5
// Enter the element number 1 : 19
// Enter the element number 2 : 28
// Enter the element number 3 : 1928
// Enter the element number 4 : 45
// Enter the element number 5 : 65
// 19 28 1928 45 65 
// 65 45 1928 28 19
 
// WRITE A PROGRAM TO REVERSE THE ARRAY WITHOUT USING ANY EXTRA ARRAY.

// #include<stdio.h>
// void reverse(int arr[],int *p){
//     int i = 0;
//     int j = *p-1;
//     while(i<j){
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//         i++;
//         j--;
//     }
// }
// int main(){
//     int a;
    // printf("Number of elements in the array : ");
    // scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter the element number %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     reverse(arr,&a);
//     for(int i=0;i<a;i++){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }
// Number of elements in the array : 5
// Enter the element number 1 : 1
// Enter the element number 2 : 2
// Enter the element number 3 : 3
// Enter the element number 4 : 4
// Enter the element number 5 : 5
// 5 4 3 2 1 

// palindrome ke liye same kr skte hai reversed array same aaye toh palindrome.

// #include <stdio.h>

// void reverse(int arr[], int *p) {
//     int i = 0;
//     int j = *p - 1;
//     int isPalindrome = 1; // Flag to check if the array is a palindrome

//     while (i < j) {
//         if (arr[i] != arr[j]) {
//             isPalindrome = 0; // Set flag to 0 if elements are not equal
//             break;
//         }
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//         i++;
//         j--;
//     }

//     if (isPalindrome) {
//         printf("It's a palindrome.\n");
//     } else {
//         printf("Not a palindrome.\n");
//     }
// }
// int main(){
    // int a;
    // printf("Number of elements in the array : ");
    // scanf("%d",&a);
    // int arr[a];
    // for(int i=0;i<a;i++){
    //     printf("Enter the element number %d : ",i+1);
    //     scanf("%d",&arr[i]);
    // }
//     reverse(arr,&a);
//     return 0;
// }
// Number of elements in the array : 5
// Enter the element number 1 : 1
// Enter the element number 2 : 2
// Enter the element number 3 : 3
// Enter the element number 4 : 2
// Enter the element number 5 : 1
// It's a palindrome.

// reverse only specific part of array

// #include<stdio.h>
// void reverse(int arr[]){
//     for(int i=0,j=6;i<j;i++,j--){
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//     }
//     return;
// }
// int main(){
//     int arr[7] = {1,2,3,4,5,6,7};
//     for(int i=1,j=4;i<=j;i++,j--){
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//     }
//     for(int i=0;i<=6;i++){
//         printf("%d ",arr[i]);    // 1 5 4 3 2 6 7 
//     }
//     return 0;
// }

//IN GENERAL
// #include<stdio.h>
// void reverse(int arr[],int a,int b){
//     for(int i=a,j=b;i<j;i++,j--){
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//     }
//     return;
// }
// int main(){
    // int a;
    // printf("Number of elements in the array : ");
    // scanf("%d",&a);
    // int arr[a];
    // for(int i=0;i<a;i++){
    //     printf("Enter the element number %d : ",i+1);
    //     scanf("%d",&arr[i]);
    // }
//     int c,d;
//     printf("Starting index and last index for reverse : ");
//     scanf("%d %d",&c,&d);
//     reverse(arr,c,d);
//     for(int i=0;i<a;i++){
//         printf("%d ",arr[i]);    // 1 5 4 3 2 6 7 
//     }
//     return 0;
// }
// Number of elements in the array : 6
// Enter the element number 1 : 1
// Enter the element number 2 : 2
// Enter the element number 3 : 3
// Enter the element number 4 : 4
// Enter the element number 5 : 5
// Enter the element number 6 : 6
// Starting index and last index for reverse : 2 5
// 1 2 6 5 4 3 

// ROTATE THE GIVEN ARRAY 'a' BY K STEPS, WHERE K IS NON-NEGATIVE.
// NOTE : K CAN BE GREATER THAN N AS WELL WHERE N IS THE SIZE OF ARRAY'a'.

// #include<stdio.h>
// void reverse(int arr[],int a,int b){
//     for(int i=a,j=b;i<j;i++,j--){
//         int temp = arr[i];
//         arr[i] = arr[j];
//         arr[j] = temp;
//     }
//     return;
// }
// int main(){
//     int a;
//     printf("Number of elements in the array : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter the element number %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     int k;
//     printf("Enter the steps : ");
//     scanf("%d",&k);
//     k = k%a;                     // extra reverse hta dega
//     reverse(arr,0,a-1);
//     reverse(arr,0,k-1);
//     reverse(arr,k,a-1);
//     for(int i=0;i<a;i++){
//         printf("%d ",arr[i]);    
//     }
//     return 0;
// }
// Number of elements in the array : 6
// Enter the element number 1 : 1
// Enter the element number 2 : 2
// Enter the element number 3 : 3
// Enter the element number 4 : 4
// Enter the element number 5 : 5
// Enter the element number 6 : 6
// Enter the steps : 3
// 4 5 6 1 2 3 
// Number of elements in the array : 7
// Enter the element number 1 : 1
// Enter the element number 2 : 2
// Enter the element number 3 : 3
// Enter the element number 4 : 4
// Enter the element number 5 : 5
// Enter the element number 6 : 6
// Enter the element number 7 : 7
// Enter the steps : 50
// 7 1 2 3 4 5 6

//GIVEN ARRAY AND NUMBER 'X'. FIND OUT IF 'X' LIES IN THE ARRAY OR NOT,IF YES THEN PRINT THE INDEX.
// #include<stdio.h>
// int main(){
//     int x,a;
//     printf("Number of elements in the array : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter the element number %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     printf("Enter X : ");
//     scanf("%d",&x);
//     for(int j=0;j<a;j++){
//         if(arr[j]==x){
//             printf("%d found at index : %d\n",x,j);
//         }   // yha break lga diya toh khali pehela index btayega agar last index chahiye toh loop ulta chlao.
//     }
//     return 0;
// }
// Number of elements in the array : 7
// Enter the element number 1 : 6
// Enter the element number 2 : 4
// Enter the element number 3 : 5
// Enter the element number 4 : 6
// Enter the element number 5 : 2
// Enter the element number 6 : 8
// Enter the element number 7 : 7
// Enter X : 6
// 6 found at index : 0
// 6 found at index : 3

// LINEAR SEARCH
// #include<stdio.h>
// int main(){
//     int x,a;
//     printf("Number of elements in the array : ");
//     scanf("%d",&a);
//     int arr[a],k;
//     int check = 0; // o means element not present
//     for(int i=0;i<a;i++){
//         printf("Enter the element number %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     printf("Enter X : ");
//     scanf("%d",&x);
//     for(int j=0;j<a;j++){
//         if(arr[j]==x){
//             check = 1;
//             k = j;
//             break;
//         }  
//     }
//     if(check==0){
//         printf("%d is not present in the array.",x);
//     }
//     else{
//         printf("%d is present in the array at index %d",x,k);
//     }
//     return 0;
// }
// Number of elements in the array : 5
// Enter the element number 1 : 1
// Enter the element number 2 : 2
// Enter the element number 3 : 3
// Enter the element number 4 : 4
// Enter the element number 5 : 5
// Enter X : 7
// 7 is not present in the array

//GIVEN AN ARRAY CONTAINING ELEMENTS FROM 1 TO 100 EXCEPT ONE ELEMENT IN THIS RANGE IS MISSING. FIND THE MISSING ELEMENT.
//#include<stdio.h>
// int main(){
//     int k,a;
//     printf("Number of elements in the array : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a-1;i++){
//         printf("Enter the element number %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     int sum = 0;
//     for(int i=0;i<a-1;i++){
//         sum = sum + arr[i];
//     }
//     k = a*(a+1)/2 - sum;
//     printf("Missing number is : %d",k);
//     return 0;
// }
// Number of elements in the array : 8
// Enter the element number 1 : 4
// Enter the element number 2 : 6
// Enter the element number 3 : 7
// Enter the element number 4 : 2
// Enter the element number 5 : 5
// Enter the element number 6 : 3
// Enter the element number 7 : 8
// Missing number is : 1

// WAP TO FIND A DUPLICATE ELEMENT FROM A GIVEN ARRAY OF INTEGERS.
// #include<stdio.h>
// int main(){
//     int a;
//     printf("Number of elements in the array : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter the element number %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<a;i++){
//         for(int j=i+1;j<a;j++){
//             if(arr[i]==arr[j]){
//                 printf("Duplicate element is : %d",arr[i]);
//                 break;
//             }
//         }
//     }
//     return 0;
// }
// Number of elements in the array : 4
// Enter the element number 1 : 4
// Enter the element number 2 : 9
// Enter the element number 3 : 7
// Enter the element number 4 : 4
// Duplicate element is : 4

//FIND THE UNIQUE NUMBER IN A GIVEN ARRAY WHERE ALL THE ELEMENTS ARE BEING REPEATED TWICE WITH ONE VALUE BEING UNIQUE.

// #include<stdio.h>
// #include<stdbool.h>
// int main(){
//     int a;
//     printf("Number of elements in the array : ");
//     scanf("%d",&a);
//     int arr[a];
//     for(int i=0;i<a;i++){
//         printf("Enter the element number %d : ",i+1);
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0;i<a;i++){
//         bool flag = false;
//         for(int j=i+1;j<a;j++){
//             if(arr[i]==arr[j]){
//                 flag = true;
//             }
//         }
//         if(flag==false){
//             printf("Unique element is %d\n",arr[i]);
//             break; // agar ye hta diya toh sare unique elements aajaenge
//         }
//     }
//     return 0;
// }
// Number of elements in the array : 5
// Enter the element number 1 : 1
// Enter the element number 2 : 2
// Enter the element number 3 : 3
// Enter the element number 4 : 2
// Enter the element number 5 : 1
// Unique element is 3

// #include<stdio.h>
// int main(){
// int i;
// int arr[5]={1};
// printf("%d\n",arr);  // 6422284
// printf("%d", &arr);  // 6422284
// return 0;
// }

// #include<stdio.h>
// int main(){
//     int arr[]={2, 3, 4, 1, 6}; 
//     printf("%u, %u, %u\n", arr, &arr[0], &arr);  // 6422284, 6422284, 6422284
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int arr[]={1,2,3,4,5,6,7,8,9};
//     int *p = arr; // pointer to the first element of the array
//     printf("%d\n",p);     // 6422264                   
//     p=arr+4;   
//     printf("%d\n",p);     // 6422280              
//     printf("%d\n",p[1]);  // --> *(p+1) = 6 , p=6422280
//     printf("%d",&p[1]);   //--> 6422284 address of 6
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int arr[] = {0, 1, 2, 3, 4}; 
//     int *p[] = {arr, arr+1, arr+2, arr+3, arr+4}; 
//     int **ptr=p; 
//     ptr++; 
//     printf("%d\n",p[2]);// --> 6422284
//     printf("%d, %d, %d\n", ptr-p, *ptr-arr, **ptr);  //--> 1,1,1
//     return 0;
// }

// #include<stdio.h>

//     int main () { 
//     int a [4] [5] = {{1,2,3,4,5}, {6,7,8,9,10}, {11,12,13,14,15}, {16,17,18,19,20}};   
//     printf ("%d\n", *(*(a + **a+2) +3)); // 19
//     return (0);                                                                                             
// }  
//#include<stdio.h>
// int main(){
//     char p[] = "%d\n"; 
//     p[1] = 'c'; 
//     printf(p, 65);  // A
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     char c[5]="TEST"; 
//     char *cp=c; 
//     printf("%c", *++cp);  // E
//     return 0;
// }

// #include <stdio.h>
// int main() {
//     int arr[100], n, total_sum = 0, array_sum = 0;
//     printf("Enter the size of the array (n): ");
//     scanf("%d", &n);
//     printf("Enter %d elements from a consecutive sequence (2 are missing):\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//         array_sum += arr[i];
//     }
//     // Step 1: Find the minimum element to determine the full range
//     int min = arr[0];
//     for (int i = 1; i < n; i++) {
//         if (arr[i] < min) {
//             min = arr[i];
//         }
//     }
//     // Step 2: Calculate expected total of full sequence (n + 2 numbers)
//     int total_elements = n + 2;
//     int max = min + total_elements - 1;
//     for (int i = min; i <= max; i++) {
//         total_sum += i;
//     }
//     int missing_sum = total_sum - array_sum;
//     // Step 3: Find two numbers whose sum is missing_sum
//     for (int i = min; i <= max; i++) {
//         int j = missing_sum - i;

//         if (j > i && j >= min && j <= max) {
//             // Check if both i and j are missing from the array
//             int found_i = 0, found_j = 0;
//             for (int k = 0; k < n; k++) {
//                 if (arr[k] == i) found_i = 1;
//                 if (arr[k] == j) found_j = 1;
//             }
//             if (!found_i && !found_j) {
//                 printf("Missing numbers are: %d and %d\n", i, j);
//                 break;
//             }
//         }
//     }
//     return 0;
// }
