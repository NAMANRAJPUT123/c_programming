// REVERSE AN ARRAY
// #include<stdio.h>
// void reverse(int arr[],int n){
//     for(int i=0;i<n/2;i++){
//         int temp = arr[i];
//         arr[i] = arr[n-i-1];
//         arr[n-i-1] = temp;
//     }
// }
// int main(){
//     int n;
//     printf("Enter the size of array : ");
//     scanf("%d",&n);
//     int arr[n];
//     printf("Enter all elements of array : ");
//     for(int i=0;i<n;i++){
//         scanf("%d",&arr[i]);
//     }
//     reverse(arr,n);
//     printf("Reversed array : ");
//     for(int j=0;j<n;j++){
//         printf("%d ",arr[j]);
//     }
// }

// STRING PALINDROME
// #include<stdio.h>
// #include<string.h>
// #include<stdbool.h>
// bool palindrome(char str[]){
//     int len = strlen(str),ispalindrome=1;
//     for(int i=0;i<len/2;i++){
//         if(str[i]!=str[len-i-1]){
//         return false;
//         } 
//     }
//     if(ispalindrome) return true;
// }
// int main(){
//     char arr[] = "NAMAN";
//     if(palindrome(arr)==true) printf("String is palindrome.");
//     else printf("Not a palindrome");
// }

// counting the vowels
// #include<stdio.h>
// #include<string.h>
// #include<ctype.h>
// int main(){
//     char str[15];
//     fgets(str,15,stdin);
//     int count=0;
//     for(int i=0;str[i]!='\0';i++){
//         switch(toupper(str[i])){
//             case 'A':
//             case 'E':
//             case 'I':
//             case 'O':
//             case 'U':
//             count++;
//         }
//     }
//     printf("Vowel count : %d ",count);
// }


//FIBONACCI SEQUENCE
// #include<stdio.h>
// int main(){
//     int term1=0;
//     int term2=1;
//     int fibn=0;
//     int lenght=0;
//     do{
//         printf("Enter sequence lenght: ");
//         scanf("%d",&lenght);
//         if(lenght<3) printf("lenght must be >3.\n");
//     }while(lenght<3);
//     printf("Iterative solution\n");
//     printf("%d,%d,",term1,term2);
//     for(int i=2;i<lenght;i++){
//         fibn = term1+term2;
//         printf("%d",fibn);
//         term1=term2;
//         term2=fibn;
//         if(i!=(lenght-1)) printf(",");
//     }
// }
// Enter sequence lenght: 15
// Iterative solution
// 0,1,1,2,3,5,8,13,21,34,55,89,144,233,377

//using recursion
// #include<stdio.h>
// int fib(int n){
//     if(n>1) return fib(n-1) + fib(n-2);
//     else if(n==1) return 1;
//     else if(n==0) return 0;
//     else printf("Error : n must be >=0"); return -1;
// }
// int main(){
//     int lenght=0;
//     printf("Enter lenght : ");
//     scanf("%d",&lenght);
//     for(int i=0;i<lenght;i++){
//         printf("%d",fib(i));
//         if(i!=(lenght-1)) printf(",");
//     }
// }

//DOT PRODUCT
// #include<stdio.h>
// int dot(int v1[],int v2[]){
//     int sum=0;
//     for(int i=0;i<3;i++){
//         sum = sum + v1[i]*v2[i];
//     }
//     return sum;
// }
// int main(){
//     int v1[3],v2[3];
//     printf("Enter V1 vector : ");
//     scanf("%d %d %d",&v1[0],&v1[1],&v1[2]);
//     printf("Enter V2 vector : ");
//     scanf("%d %d %d",&v2[0],&v2[1],&v2[2]);
//     printf("Vector product : %d ",dot(v1,v2));
// }

//wordoccurence
// #include <stdio.h>
// #include <string.h>
// #include <stdbool.h>
// #include <ctype.h>  // for isspace() and ispunct()
// int word_count(char *string, char *word) {
//     int slen = strlen(string);
//     int wlen = strlen(word);
//     int end = slen - wlen + 1;
//     int count = 0;
//     for (int i = 0; i < end; i++) {
//         bool word_found = true;
//         for (int j = 0; j < wlen; j++) {
//             if (word[j] != string[i + j]) {
//                 word_found = false;
//                 break;
//             }
//         }
//         if (word_found) {
//             bool is_start_ok = (i == 0) || isspace(string[i - 1]) || ispunct(string[i - 1]);
//             bool is_end_ok = (i + wlen == slen) || isspace(string[i + wlen]) || ispunct(string[i + wlen]);
//             if (is_start_ok && is_end_ok) {
//                 count++;
//             }
//         }
//     }

//     return count;
// }
// int main() {
//     char s[] = "it is a string and it is unique item";
//     char w[] = "it";
//     printf("%s occurred %d times\n", w, word_count(s, w));
//     return 0;
// }
