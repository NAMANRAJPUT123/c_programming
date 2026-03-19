
// #include<stdio.h>
// int main(){
//     FILE *fp;
//     char ch;
//     fp = fopen("file.txt", "r");
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }
//     while ((ch = fgetc(fp)) != EOF) {  // One character at a time
//         putchar(ch);
//     }
//     fclose(fp);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     FILE *fp;
//     char ch;
//     fp = fopen("file.txt", "r");
//     char str[100];
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }
//     while (fgets(str, sizeof(str), fp) != NULL) {   // 	One line at a time
//         printf("%s", str);
//     }
//     fclose(fp);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     FILE *fp;
//     char str[100];
//     fp = fopen("file1.txt", "w");
//     char str1[100] = "Hello, World!\nwhat's going on?";
//     fputs(str1, fp);
//     fclose(fp);
//     return 0;
// }
 
//fputs() function is used to write a string to a file.
//fputc() function is used to write a character to a file.
//fprintf() function is used to write formatted output to a file.

// #include<stdio.h>
// int main() {
//     FILE *fp;
//     fp = fopen("file1.txt", "w");
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }
//     fprintf(fp, "Hello, World!\n");
//     fprintf(fp, "This is a formatted string with a number: %d\n", 44);
//     fputs("This is a string written using fputs.\n", fp); // this writes a string to the file
//     fputs("And this is another line.\n", stdout); // this writes a string to the standard output
//     fprintf(fp, "This is a formatted string written to standard output with a number: %d\n", 100); // this writes a formatted string to the standard output
//     fclose(fp);
//     return 0;
// }

// read from a file
// #include<stdio.h> 
// int main() {
//     FILE *fp;
//     char str[100];
//     fp = fopen("file1.txt", "r");
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }                                  // use != EOF when using fgetc() to read character by character
//     while (fgets(str, sizeof(str), fp) != NULL) { // read one line at a time .NULL here means: “no more data to read” (end-of-file or error)
//         printf("%s", str);    // Each time fgets() is called, it overwrites the contents of str with the new line it reads from the file.
//     }
//     fclose(fp);
//     return 0;
// } 
// ! You want to store all the lines from the file so you can use them later.
// #include <stdio.h>
// int main() {
//     FILE *fp;
//     char lines[100][100];  // Array to store up to 100 lines of 100 characters
//     int i = 0;
//     fp = fopen("file1.txt", "r");
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }
//     while (fgets(lines[i], sizeof(lines[i]), fp) != NULL && i < 100) {// Read one line at a time and store it in the each row of the array
//         i++;
//     }
//     fclose(fp);
//     printf("Stored lines from the file:\n");
//     for (int j = 0; j < i; j++) {
//         printf("%s", lines[j]);
//     }
// }
//"a" mode  appends content to the end of the file, if the file does not exist, it creates a new file.  
// #include <stdio.h>
// int main() {
//     FILE *fp;
//     char str[100];
//     fp = fopen("file.txt", "a"); // Open file in append mode same as "w" but it does not overwrite the file
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }
//     printf("Appending new content to the file...\n");
//     fgets(str, sizeof(str), stdin); // Read a line from standard input
//     fprintf(fp, "%s", str); // Write the line to the file  // or use fputs(str,fp)
//     fclose(fp);
//     return 0;
// }

//"r+" mode  it does not create a new file if it does not exist, it opens the file for both reading and writing.
// #include <stdio.h>  
// int main() {
//     FILE *fp;
//     char str[100];
//     fp = fopen("file.txt", "r+"); // Open file in read and write mode
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }
//     printf("Reading content from the file:\n");
//     while (fgets(str, sizeof(str), fp) != NULL) { // Read one line at a time
//         printf("%s", str);
//     }
//     // Now let's write to the file
//     fseek(fp, 0, SEEK_END); // Move the file pointer to the end of the file
//     fprintf(fp,"New content added to the file.\n"); // Write new content
//     fclose(fp);
//     return 0;
// }

//"w+" mode  it creates a new file if it does not exist,it opens the file for both reading and writing. overwrites the file if it exists.
// #include <stdio.h>
// int main() {
//     FILE *fp;
//     char str[100];
//     fp = fopen("file.txt", "w+"); // Open file in write and read mode
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }
//     // Writing to the file
//     fprintf(fp, "This is a new file created with w+ mode.\n");
//     fprintf(fp, "You can read and write to this file.\n");
//     // Move the file pointer to the beginning of the file for reading end mai agya tha file pointer
//     // so we need to move it to the beginning of the file
//     fseek(fp, 0, SEEK_SET);
//     // Reading from the file
//     printf("Reading content from the file:\n");
//     while (fgets(str, sizeof(str), fp) != NULL) { // Read one line at a time
//         printf("%s", str);
//     }
//     fclose(fp);
//     return 0;
// }

//"a+" mode  it creates a new file if it does not exist, it opens the file for both reading and appending.
// #include<stdio.h>
// int main() {
//     FILE *fp;
//     char str[100];
//     fp = fopen("file.txt", "a+"); // Open file in append and read mode
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }
//     // Move the file pointer to the beginning of the file for reading
//     fseek(fp, 0, 0); // Move to the beginning of the file
//     printf("Reading content from the file:\n");
//     while (fgets(str, sizeof(str), fp) != NULL) { // Read one line at a time
//         printf("%s", str);
//     }
//     // Now let's append new content to the file
//     printf("\nAppending new content to the file...\n");
//     fgets(str, sizeof(str), stdin); // Read a line from standard input
//     fprintf(fp, "%s", str); // Write the line to the file
//     fclose(fp);
//     return 0;
// }

//COUNTING LINES IN A FILE
// #include<stdio.h>
// int main(){
//     FILE *fp;
//     fp = fopen("file.txt", "r");
//     if (fp == NULL) {
//         printf("Error opening file.\n");
//         return 1;
//     }
//     int count=0;
//     char ch;
//     while((ch=fgetc(fp))!=EOF) {  // for(ch=fgetc(fp); ch != EOF; ch = fgetc(fp)) 
//       if(ch == '\n') { // Check for newline character
//             count++; // Increment count for each line
//         }
//     }
//     printf("Number of lines in the file: %d\n", count);
//     fclose(fp);
// }

// #include <stdio.h>
// int main() {
//     FILE *fp;
//     char arr[100][100]; // Array to store lines from the file
//     // Open file.txt for reading
//     fp = fopen("file.txt", "r");
//     if (fp == NULL) {
//         printf("Error opening file.txt.\n");
//         return 1;
//     }
//     int i = 0;
//     while (fgets(arr[i], sizeof(arr[i]), fp) != NULL && i < 100) {
//         i++;
//     }
//     fclose(fp); // Done reading
//     // Open file1.txt for writing and reading
//     FILE *fp1 = fopen("file1.txt", "w+");
//     if (fp1 == NULL) {
//         printf("Error opening file1.txt.\n");
//         return 1;
//     }
//     // Write all lines stored in arr to file1.txt
//     for (int j = 0; j < i; j++) {
//         fputs(arr[j], fp1);
//     }
//     // Rewind to beginning of file1.txtstr), fp1 for reading
//     fseek(fp1, 0, SEEK_SET);
//     char str[100];
//     // Read from file1.txt and print to console
//     while ((fgets(str, sizeof(str),fp1)) != NULL) {
//         printf("%s", str);
//     }
//     fclose(fp1);
//     return 0;
// }

//another way
// #include<stdio.h>
// int main(){
//     FILE *fp,*fp1;
//     char c;
//     fp=fopen("file.txt","r");
//     if(fp==NULL){
//         printf("error");
//         return 1;
//     }
//     fp1=fopen("file1.txt","w+");
//     while((c=fgetc(fp))!=EOF){
//         fputc(c,fp1);
//     }
//     char str[100];
//     fseek(fp1,0,0); // Move the file pointer to the beginning of file1.txt
//     while((fgets(str, sizeof(str),fp1)) != NULL){
//         printf("%s",str);
//     }
//     fclose(fp);
//     fclose(fp1);
// }

