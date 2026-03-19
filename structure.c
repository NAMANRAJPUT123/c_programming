// #include<stdio.h>
// #include<string.h>
// struct person{
//     char name[50];
//     int salary;
//     int age;
// };
// int main(){
//     struct person e1;
//     printf("Enter name : ");
//     fgets(e1.name,50,stdin);
//     e1.name[strcspn(e1.name,"\n")] = '\0';
//     printf("Enter salary : ");
//     scanf("%d",&e1.salary);
//     getchar();
//     printf("Enter age : ");
//     scanf("%d",&e1.age);
//     getchar();
//     printf("%s\n",e1.name);
//     printf("%d\n",e1.salary);
//     printf("%d",e1.age);
// }

//using typedef

// #include<stdio.h>
// #include<string.h>
// typedef struct person{
//     char name[50];
//     int salary;
//     int age;
// }person;
// int main(){
//     person e1;
//     printf("Enter name : ");
//     fgets(e1.name,50,stdin);
//     e1.name[strcspn(e1.name,"\n")] = '\0';
//     printf("Enter salary : ");
//     scanf("%d",&e1.salary);
//     getchar(); // to consume the newline character left by scanf
//     printf("Enter age : ");
//     scanf("%d",&e1.age);
//     getchar();
//     printf("%s\n",e1.name);
//     printf("%d\n",e1.salary);
//     printf("%d",e1.age);
// }

// #include<stdio.h>  // solving this problem using typedef
// int main(){
//     int x =5,y=7;
//     int *a= &x,b=y;  // int *x and int b
//     printf("%p\n",a);  // 0061FF10
//     printf("%d\n",b);  // 7
//     return 0;
// }

// #include<stdio.h>
// typedef int* pointer;
// int main(){
//     int x =5,y=8;
//     pointer a =&x,b=&y;
//     printf("%p\n",a);   // 0061FF14
//     printf("%p\n",b);   // 0061FF10
//     return 0;
// }

// #include<stdio.h>
// #include<string.h>
// typedef struct pokemon{
//         char name[50];
//         int hp;
//         int attack;
//         char tier;
//     }pokemon ;
// int main(){
//     pokemon arr[3];
//     for(int i=0;i<3;i++){
//     printf("Enter details of pokemon %d\n",i+1);
//         printf("Enter name :");
//         fgets(arr[i].name,50,stdin);   // or use strcpy(arr[i].name,"scnkcn");
//         arr[i].name[strcspn(arr[i].name,"\n")] = '\0'; // use upper for this both steps
//         printf("Enter hp : ");
//         scanf("%d",&arr[i].hp);
//         printf("Enter attack : ");
//         scanf("%d",&arr[i].attack);
//         getchar();  // use before and after scanf to consume the newline character
//         printf("Enter tier : ");
//         scanf("%c",&arr[i].tier);
//         getchar();
// }
//     printf("\n");
//     for(int j=0;j<3;j++){
//         printf("HP of %s is : %d\n",arr[j].name,arr[j].hp);
//         printf("Attack of %s is : %d\n",arr[j].name,arr[j].attack);
//         printf("Tier of %s is : %c\n",arr[j].name,arr[j].tier);
//     }
// }

// #include<stdio.h>
// #include<String.h>
// typedef struct cricketer{
//     char name[50];
//     int age;
//     int noofmatches;
//     float battingaverage;
// }cricketer;
// int main(){
//     cricketer arr[3];
//     for(int i=0;i<3;i++){
//         printf("Enter details of cricketer %d\n",i+1);
//         printf("Enter name : ");
//         fgets(arr[i].name,50,stdin);
//         arr[i].name[strcspn(arr[i].name,"\n")] = '\0';
//         printf("Enter age : ");
//         scanf("%d",&arr[i].age);
//         printf("Enter no of matches : ");
//         scanf("%d",&arr[i].noofmatches);
//         printf("Enter batting average : ");
//         scanf("%f",&arr[i].battingaverage);
//         getchar();
//     }
//     printf("\n");
//     for(int j=0;j<3;j++){
//         printf("Name of cricketer %d is : %s\n",j+1,arr[j].name);
//         printf("Age of cricketer %d is : %d\n",j+1,arr[j].age);
//         printf("No of matches played by cricketer %d is : %d\n",j+1,arr[j].noofmatches);
//         printf("Batting average of cricketer %d is : %.2f\n",j+1,arr[j].battingaverage);
//         printf("\n");
//     }
// }

// #include<stdio.h>
// typedef struct date{
//     int day;
//     int month;
//     int year;
// }date;
// int main(){
//     date a,b,c;
//     printf("Enter date 1 : ");
//     scanf("%d/%d/%d",&a.day,&a.month,&a.year);
//     printf("Enter date 2 : ");
//     scanf("%d/%d/%d",&b.day,&b.month,&b.year);
//     // if(b==a){  // ese comapre nhi kr skte user defined data types ko
//     //     printf("Both dates are same");
//     // }
//     // else{
//     //     printf("Both dates are not same");
//     // }
//     if(a.day==b.day && a.month==b.month && a.year==b.year){
//         printf("Both dates are same");
//     }
//     else{
//         printf("Both dates are not same");
//     }
//     c=a;// copying a to c
// }

// #include<stdio.h>
// #include<string.h>
// typedef struct car{
//     char name[25];
//     char model[25];
//     char brand[25];
//     char color[15];
//     float weight,length,breadth,showroom_price,on_roadprice;
// }car;
// int main(){
//     const int no_ofcars = 3;
//     car arr[no_ofcars];
//     for(int i=0;i<no_ofcars;i++){
//         printf("Enter details of car %d : \n",i+1);
//         printf("Name of car : ");
//         fgets(arr[i].name,25,stdin);
//         arr[i].name[strcspn(arr[i].name,"\n")]='\0';
//         printf("Model of car : ");
//         fgets(arr[i].model,25,stdin);
//         arr[i].model[strcspn(arr[i].model,"\n")]='\0';
//         printf("Brand of car : ");
//         fgets(arr[i].brand,25,stdin);
//         arr[i].brand[strcspn(arr[i].brand,"\n")]='\0';
//         printf("Color of car : ");
//         fgets(arr[i].color,25,stdin);
//         arr[i].color[strcspn(arr[i].color,"\n")]='\0';
//         printf("Enter weight of car in tons :");
//         scanf("%f",&arr[i].weight);
//         getchar();
//         printf("Enter dimention of car length and breadth :");
//         scanf("%fx%f",&arr[i].length,&arr[i].breadth);
//         getchar();
//         printf("Enter showroom_price and on_roadprice in lacs :");
//         scanf("%f %f",&arr[i].showroom_price,&arr[i].on_roadprice);
//         getchar();
//     }
//     for(int i =0;i<no_ofcars;i++){
//             printf("Details of car %d \n",i+1);
//             printf("Name = %s\n",arr[i].name);
//             printf("Model = %s\n",arr[i].model);
//             printf("Brand = %s\n",arr[i].brand);
//             printf("Color = %s\n",arr[i].color);
//             printf("Weight in tons = %.2f\n",arr[i].weight);
//             printf("Dimention = %.1fx%.1f\n",arr[i].length,arr[i].breadth);
//             printf("Showroom price and Onroad price in lacs : %.2f , %.2f \n",arr[i].showroom_price,arr[i].on_roadprice);
//             printf("\n");
//         }
       
// }

//nesting structure
// #include<stdio.h>
// #include<string.h>
// int main(){
//    typedef struct date{
//         int day;
//         int month;
//         int year;
//     }date;
//     typedef struct student{
//         char name[50];
//         int rollno;
//         date dob; // nested structure
//     }student;
//     student s1;
//     printf("Enter details of student : \n");
//     printf("Enter name : ");
//     fgets(s1.name,50,stdin);
//     s1.name[strcspn(s1.name,"\n")] = '\0';
//     printf("Enter roll no : ");
//     scanf("%d",&s1.rollno);
//     getchar();
//     printf("Enter date of birth (dd/mm/yyyy) : ");
//     scanf("%d/%d/%d",&s1.dob.day,&s1.dob.month,&s1.dob.year);
//     getchar();
//     printf("Name : %s\n",s1.name);
//     printf("Roll no : %d\n",s1.rollno);
//     printf("Date of birth : %02d/%02d/%04d\n",s1.dob.day,s1.dob.month,s1.dob.year);
// }

// passing structure to function
// #include<stdio.h>
// #include<string.h>
// typedef struct student{
//     char name[50];
//     int rollno;
//     float marks;
// }student;
// void display(student s){
//     printf("Name : %s\n",s.name);
//     printf("Roll no : %d\n",s.rollno);
//     printf("Marks : %.2f\n",s.marks);
// }
// int main(){
//     student s1;
//     printf("Enter details of student : \n");
//     printf("Enter name : ");
//     fgets(s1.name,50,stdin);
//     s1.name[strcspn(s1.name,"\n")] = '\0';
//     printf("Enter roll no : ");
//     scanf("%d",&s1.rollno);
//     getchar();
//     printf("Enter marks : ");
//     scanf("%f",&s1.marks);
//     getchar();
//     display(s1);
// }

// #include <stdio.h>
// #include <string.h>
// typedef struct student {
//     int rollNo;
//     char name[50];
//     char address[100];
//     char mobileNo[15];
// }student;
// void inputStudents(student students[], int n) {
//     for (int i = 0; i < n; i++) {
//         printf("\nEnter details for student %d:\n", i + 1);

//         printf("Roll No: ");
//         scanf("%d", &students[i].rollNo);
//         getchar();
//         printf("Name: ");
//         fgets(students[i].name, 50, stdin);
//         students[i].name[strcspn(students[i].name, "\n")] = '\0';
//         printf("Address: ");
//         fgets(students[i].address, 100, stdin);
//         students[i].address[strcspn(students[i].address, "\n")] = '\0';
//         printf("Mobile No: ");
//         fgets(students[i].mobileNo, 15, stdin);
//         students[i].mobileNo[strcspn(students[i].mobileNo, "\n")] = '\0';
//     }
// }
// void printStudents(student students[], int n) {
//     printf("\nStudent Details:\n");
//     printf("-------------------------------------------------\n");
//     printf("Roll No      \tName\t\tAddress\t\tMobile No\n");
//     printf("-------------------------------------------------\n");

//     for (int i = 0; i < n; i++) {
//         printf("%d\t%s\t\t%s\t\t%s\n",students[i].rollNo,students[i].name,students[i].address,students[i].mobileNo);
//     }
//     printf("-------------------------------------------------\n");
// }
// int main() {
//     const int TOTAL_STUDENTS = 2;
//     student students[TOTAL_STUDENTS];
//     inputStudents(students, TOTAL_STUDENTS);
//     printStudents(students, TOTAL_STUDENTS);
//     return 0;
// }

//create a structure 'person' having attributes as age and weight. Access its structure variables using pointer.
// #include <stdio.h>
// typedef struct person {
//     int age;
//     float weight;
// } person;
// int main() {
//     person p1;
//     person *ptr = &p1;  // structure mai pehele int age hai toh uska address milega
//     p1.age=25;
//     p1.weight=70.5;
//     printf("Age: %d\n", ptr->age);
//     printf("Weight: %.2f\n", ptr->weight);
//     (*ptr).age = 26;     // changing value using pointer
//     printf("Updated Age: %d\n", (*ptr).age);
//     return 0;
// }

//structure passing by reference
// #include<stdio.h>
// #include<string.h>
// typedef struct pokemon{
//     int hp;
//     int attack;
//     char tier;
//     char name[50];
// }pokemon;
// void change(pokemon *p){
//     p->hp = 100;    //(*P).hp or p->hp = 100; // both are same
//     (*p).attack = 200; // another way to assing value
//     p->tier = 'A';
//     strcpy(p->name,"Pikachu");
// }
// int main(){
//     pokemon pikachu = {50,100,'B',"Pika"}; // initialization of structure
//     // or
//     // pikachu.hp = 50;
//     // pikachu.attack = 100;
//     // pikachu.tier = 'B';
//     // strcpy(pikachu.name,"Pika");
//     printf("Name of pokemon is : %s\n",pikachu.name);
//     printf("HP of pokemon is : %d\n",pikachu.hp);
//     printf("Attack of pokemon is : %d\n",pikachu.attack);
//     printf("Tier of pokemon is : %c\n",pikachu.tier);
//     printf("\n");
//     change(&pikachu); // passing structure by reference
//     printf("After changing the values of structure : \n");
//     printf("Name of pokemon is : %s\n",pikachu.name);
//     printf("HP of pokemon is : %d\n",pikachu.hp);
//     printf("Attack of pokemon is : %d\n",pikachu.attack);
//     printf("Tier of pokemon is : %c\n",pikachu.tier);
// }

// #include <stdio.h>

// struct Example1 {
//     char a;    // 1 byte + 3 bytes padding
//     int b;     // 4 bytes no padding becoz int is 4 bytes
//     double c;  // 8 bytes
// };
// // jho sbse bada data type hota hai uske multiple mai hona chahiye total size
// int main() {
//     struct Example1 e;
//     printf("Size of Example1: %dbytes\n", sizeof(e)); // it will print 16 bytes
//     return 0;
// }

// #include <stdio.h>
// struct Example1{
//     char a;  // 1 byte + 3 bytes padding
//     int b;   // 4 bytes
//     float c; // 4 bytes
// };
// // jho sbse bada data type hota hai uske multiple mai hona chahiye total size
// int main() {
//     struct Example1 e;
//     printf("Size of Example1: %dbytes\n", sizeof(e)); // it will print 12 bytes
//     return 0;
// }

// #include <stdio.h>
// struct Example1{
//     char a;  // 1 byte + 3 bytes padding
//     int b;   // 4 bytes
//     char arr[20];  // 20 bytes
// };
// int main() {
//     struct Example1 e;
//     printf("Size of Example1: %dbytes\n", sizeof(e)); // it will print 28 bytes
//     return 0;
// }

// #include <stdio.h>
// struct Example1{
//     char a;  // 1 byte + 3 bytes padding
//     int b;   // 4 bytes
//     char c; // 4 bytes agar ye uper a ke sath hota toh uper jho 4 byte bna hai usmai he adjust ho jaega
// };
// // jho sbse bada data type hota hai uske multiple mai hona chahiye total size
// int main() {
//     struct Example1 e;
//     printf("Size of Example1: %dbytes\n", sizeof(e)); // it will print 12 bytes
//     return 0;
// }
