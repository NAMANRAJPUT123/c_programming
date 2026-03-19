// #include<stdio.h>
// int main(){
//     char arr[5] = {'a','b','c','d','e'}; // declare and initialize an array of characters
//     printf("The characters in the array are:\n");
//     for(int i=0; i<5; i++){
//         printf("%c ", arr[i]); // print each character in the array
//     }
//     for( int i=0; i<5; i++){
//         printf("%d ", &arr[i]); // print the address of each character in the array
//     }// a b c d e 6422291 6422292 6422293 6422294 6422295
// }

// NULL CHARACTER
// The null character is a special character in C that is used to indicate the end of a string. It is represented by the escape sequence
// '\0' and has an ASCII value of 0. In C, strings are represented as arrays of characters, and the null character is used to mark the 
//end of the string. For example, the string "Hello" is actually stored in memory as an array of characters: {'H','e','l','l','o','\0'}
//. The null character allows functions that operate on strings, such as printf and strlen, to determine where the string ends.

// #include<stdio.h>
// int main(){
//     char arr[] = {'H','e','l','l','o', '\0'}; // declare and initialize an array of characters with a null character at the end	
//     char ch = '\0'; // declare a null character
//     printf("%d", ch);  // print 0 the ASCII value of the null character 
//     int x = 0; 
//     char a = (char)x; // cast the integer 0 to a character, which is the null character
//     printf("%c\n",a); // print nothing because it is a null character
//     int i = 0;
//     while(arr[i] != '\0'){ // loop until the null character is encountered
//         printf("%c", arr[i]); // print each character in the array
//         i++; // increment the index
//     } // prints Hello
// }   

//#include<stdio.h>
// int main(){
//     char arr[] = "HELLO NAMAN";  // automatically adds a null character at the end of the string '\0'
//     int i=0;
//     while(arr[i] != '\0'){ // loop until the null character is encountered
//         printf("%c", arr[i]); // print each character in the array
//         i++; // increment the index
//     } // prints HELLO NAMAN
// }

// size of string --> length of string + 1 (for null character)
 
// #include<stdio.h>
// int main(){
//     char arr[] = "HELLO NAMAN"; 
//     arr[1] = 'A'; // change the second character to 'A'
//     arr[2] = 66; // change the third character to 'B'
//     int i=0;
//     while(arr[i] != '\0'){ 
//         printf("%c", arr[i]);
//         i++;
//     }   //HABLO NAMAN
// }

// printing using pointer
// #include<stdio.h>
// int main(){
//     char arr[] = "HELLO NAMAN"; // declare and initialize an array of characters with a null character at the end of the string
//     int i=0;
//     while(arr[i] != '\0'){ 
//         printf("%c", *(arr + i)); 
//         i++; 
//     } // prints HELLO NAMAN
//     // print without loop
//     printf("\n%s\n", arr); // prints HELLO NAMAN
//     puts(arr); // prints HELLO NAMAN automatically adds \n
// }
// #include <stdio.h>
// int main() {
//     char name[50];
//     int age;
//     printf("Enter your name: ");
//     fgets(name, 50, stdin);
//     printf("Enter your age: ");
//     scanf("%d", &age);
//     printf("\nHello %sYour age is %d.\n", name, age);
//     return 0;
// }


// gets and puts functions
// The gets function reads a string from the standard input (keyboard) until a newline character is encountered. It stores the string in the
// specified character array. The gets function automatically adds a null character at the end of the string to mark its termination.           

// #include<stdio.h>
// int main(){
//     char str[40]; // 
//     scanf("%4s", str); // naman but gets only nama (space ke baad nahi lega) put /0 automatically after space 4s->reads only 4 char
//     printf("Your input was : %.3s\n", str); // nam  print only 3char
// }

// #include<stdio.h>
// int main(){
//     char str[]="naman";
//     printf("%s\n",&str); // print from index 0 to end
//     printf("%s",&str[2]);// print from index 2 to end
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     char str[50];
//     gets(str); // read a string from the standard input (keyboard) until a newline character is
//     encountered aage ka data overwrite kr skta hai agar size kmm pdh gya toh
//     printf("Your input was : %s\n", str); //
// }
// My name is Naman Rajput
// Your input was : My name is Naman Rajput

// reverse string
// #include<stdio.h>
// int main()
// {
//     char str[40];
//     puts("Enter a string: ");
//     gets(str);
//     int size = 1;
//     int i = 0;
//     while(str[i] != '\0'){ // loop until the null character is encountered
//         ++size; // increment the size of the string
//         i++; // increment the index
//     }
//     puts("The reverse of the string is: ");
//     int k = size-1; // set k to the last index of the string
//     while(k>=0){
//         printf("%c", str[k]); // print each character in the array in reverse order
//         k--; // decrement the size of the string
//     }
// }

// string as pointers
// #include<stdio.h>
// int main(){
//     char str[] = "HELLO NAMAN";
//     char *ptr = str; // points to first element
//     while(*ptr != '\0'){ 
//         printf("%c", *ptr); 
//         ptr++; 
//     } 
// } 

// another way of initializing string
// #include<stdio.h>
// int main(){
//     char *ptr = "HELLO NAMAN"; // string literal  
//     ptr[0] = 'A'; // this will give an error because string literals are read-only
//     printf("%s",ptr); // prints HELLO NAMAN
// }

// #include<stdio.h>
// int main(){
//     char str[]="HELLO NAMAN"; // string literal  
//     char *p =str;
//     *p ='p';
//     printf("%s\n",str); // prints pELLO NAMAN
// }

// interesting thing about such initialization
// #include<stdio.h>
// int main(){
//     char str[]="HELLO NAMAN";
//     printf("%s\n",str); // prints HELLO NAMAN
//     str="HELLO"; // this will give an error because str is an array and cannot be reassigned but can change individual characters
// }
// #include<stdio.h>
// int main(){
//     char *ptr="HELLO NAMAN"; // string literal 
//     printf("%s\n",++ptr); // prints ELLO NAMAN
//     ptr="HELLO"; // this will not give an error because ptr is a pointer and can be reassigned but cannot change individual characters
//     printf("%s\n",ptr); // prints HELLO
// }

//string palindrome with two methods
// #include <stdio.h>
// #include <string.h>
// int main() {
//     char str[100], rev[100];
//     int i, len, isPalindrome = 1;
//     printf("Enter a string: ");
//     scanf("%s", str); // Use scanf("%s", str) for single-word input
//     len = strlen(str);  // doesn't count \0
//     // Create the reverse of the string
//     for(i = 0; i < len; i++) {
//         rev[i] = str[len - i - 1];
//     }
//     rev[len] = '\0'; // Null-terminate the reversed string
//     // Check if original and reversed strings are equal
//     if(strcmp(str, rev) == 0) {
//         printf("The string is a palindrome.\n");
//     } else {
//         printf("The string is not a palindrome.\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// #include <string.h>
// #include <ctype.h>

// int main() {
//     char str[100];
//     int length, i, isPalindrome = 1;
//     printf("Enter a string (alphabets only): ");
//     scanf("%s", str);

//     for (i = 0; str[i] != '\0'; i++) {
//         if (!isalpha(str[i])) {
//             printf("Error: String contains digits or special characters.\n");
//             return 1;
//         }
//     }
//     length = strlen(str);
//     for (i = 0; i < length/2; i++) {
//         if (str[i] != str[length - i - 1]) {
//             isPalindrome = 0;
//             break;
//         }
//     }
//     if (isPalindrome)
//         printf("The string is a palindrome.\n");
//     else
//         printf("The string is not a palindrome.\n");
//     return 0;
// }

// shallow copy and deep copy
// Shallow copy: When you copy a string using the assignment operator, it creates a shallow copy. This means that both strings point to the same memory location.
// Any changes made to one string will affect the other string as well. This is because both strings share the same memory address.
// Deep copy: When you copy a string using the strcpy function, it creates a deep copy. This means that the two strings are stored in different memory locations.
// Any changes made to one string will not affect the other string. This is because the strcpy function allocates new memory for the copied string.

// #include <stdio.h>
// int main(){
//     char s1[] = "Naman Rajput"; 
//     char *s2 =s1;
//     s1[0] = 'M';
//     printf("%s\n",s2); // prints Maman Rajput also changes in s2 because s1 and s2 point to the same memory location
// }

// deep copy

// #include <stdio.h>
// int main(){
//     char *s1 = "Naman Rajput"; // string literal
//     char *s2;
//     s2=s1; 
//     printf("%s\n",s2); // prints Naman Rajput because s2 points to the same memory location as s1
//     s2="hello";
//     printf("%s\n",s1); // prints Naman Rajput because s1 is a string literal and cannot be changed
//     printf("%s\n",s2); // prints hello because s2 is a pointer and can be reassigned to point to a different string literal
// }

// deepcopy using strcpy function
// #include <stdio.h>
// #include<string.h>
// int main(){
//     char s1[20] = "Naman Rajput";
//     char s2[20];
//     strcpy(s2, s1); // copy s1 to s2 using strcpy function
//     printf("%s\n", s2); // prints Naman Rajput
//     s2[0] = 'M'; 
//     printf("%s\n", s1); // prints Naman Rajput bcoz s2 is deep copy of s1 
//     printf("%s\n", s2); // prints Maman Rajput
// }
 
// write a function to insert a new character at a given position in a string
// #include<stdio.h>
// int main(){
//     char str[20] = "College";
//     printf("Original string: %s\n", str); // prints College
//     for(int i=6;i>=2;i--){
//         str[i+1] = str[i]; // shift characters to the right to make space for the new character
//     }
//     str[2] ='l';
//     printf("String after insertion: %s\n", str); // prints Colllege
// }

// string concatenate without strcat()
// #include<stdio.h>
// #include<string.h>
// int main(){
//     int len1,len2;
//     char s1[30] ="Naman";
//     char s2[10] = "Rajput";
//     len1 = strlen(s1);
//     len2 = strlen(s2);
//     for(int i=0;i<=len2;i++){
//         s1[len1+i] = s2[i];
//     }
//     printf("%s",s1);  // NamanRajput
//     return 0;
// }

// string compare with and without strcmp
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str1[] = "naman";
//     char str2[] = "Naman";
//     printf("%d",strcmp(str1,str2)); // gives 1 as ascii value of n is greater than N
//     return 0;
// } 

// #include<stdio.h>
// int compare(char str1[],char str2[]){
//     int i=0;
//     while(str1[i]!='\0' && str2[i]!='\0'){
//         if(str1[i] != str2[i]){
//             return 0;
//         }
//         i++;
//     }
//     // if both strings end at the same position,they are equal
//     if(str1[i] == '\0' && str2[i] == '\0'){
//         return 1; // strings are equal
//     }
//     return 0; // strings are not equal (one is longer)
// }
// int main(){
//     char str1[20],str2[20];
//     printf("Enter first string : ");
//     fgets(str1,20,stdin);
//     printf("Enter second string : ");
//     fgets(str2,20,stdin);
//     if(compare(str1,str2)){
//         printf("Strings are equal.\n");
//     }
//     else printf("Strings are not equal.");
//     return 0;
// }

// reverse without strrev
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str[20]="rajput";
//     int len=strlen(str);
//     for(int i=0;i<len/2;i++){ // len/2 to avoid back swapping
//         char temp = str[i];
//         str[i]=str[len-i-1];
//         str[len-1-i]=temp;
//     }
//     printf("%s",str);
// } 

// upper case to lower case without strlwr strupr
// #include<stdio.h>
// #include<ctype.h>
// #include<string.h>
// int main(){
//     char name[15] = "NAMAN#*145";
//     int len=strlen(name);
//     for(int i=0;name[i] != '\0' && isalpha(name[i]);i++){
//         name[i] = name[i] + 32 ;
//     }
//     printf("%s",name); // naman#*145
// }
//or
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char name[15] = "NAMAN#*145";
//     int len=strlen(name);
//     for(int i=0;name[i] != '\0';i++){
//         if(name[i]>='A' && name[i]<='Z')
//         name[i] = name[i] + 32 ;
//     }
//     printf("%s",name); // naman#*145
// }

// #include<stdio.h>
// #include<string.h>
// int main(){
//     printf("%d\n",sizeof('a')); // prints 4 because 'a' is a character constant and is stored as an integer in C
//     printf("%d\n",'a'); // prints 97 because 'a' is the ASCII value of the character 'a'
//     printf("%d\n",sizeof("a")); // prints 2 because "a" is a string literal and is stored as an array of characters with a null character at the end
//     return 0;
// }

// #include<stdio.h>
// #include<ctype.h>
// #include<string.h>
// int main(){
//     char str[50];
//     int vowels=0,consonants=0; 
//     fgets(str,50,stdin);
//     char *ptr;
//     ptr = str;
//     while(*ptr!='\0'){
//         char ch = tolower(*ptr); 
//         if(*ptr>='a' && *ptr<='z'){
//             if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
//                 vowels++;
//             } else {
//                 consonants++;
//             }
//         }
//         ptr++;
//     }
//     printf("Number of vowels: %d\n", vowels);
//     printf("Number of consonants: %d\n", consonants);
//     return 0;
// }