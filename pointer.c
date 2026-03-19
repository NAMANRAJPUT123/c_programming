// POINTERS VARIABLES KA ADDRESS STORE KRTA HAI.(*)--> indirection operator
// #include<stdio.h>
// int main(){
//     int a = 10;
//     printf("%p\n",&a);   // %p se address aata hai in hexadecimal form.   --> 0061FF1C
//     printf("%x",&a);     // print address of a in hexadecimal form
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int b = 5;
//     int *x = &b;      // int* x or int *x --> address store krte hai , eska khud ka bhi address hota hai.
//     printf("%p\n",x);   //  --> 0061FF1C --> address of a stored in x.
//     printf("%p\n",&x);    //  --> 0061FF18 --> x ka address
//     printf("%d",sizeof(x)); // 4byte
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 5;
//     int *x = &a;      
//     printf("%p\n",&a);   //  --> 0061FF18
//     printf("%p",x);      //  --> 0061FF18
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a=19,b=28,c=1928;
//     int *p =(&a,&b,&c);           // comma operator works takes only last value
//     printf("%d",*p);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 5;
//     float b =5.2;
//     int *x = &a;  
//     float *y = &b;       // float indicates that data type of b is float
//     printf("%d\n",*x);   //  --> 5  --> x mai jis variable ka address hai usko pointout krke uski value deta hai.
//     printf("%.2f",*y); 
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 5;
//     int *x = &a; 
//     *x = 9;     
//     printf("%d\n",a);   //  --> 9 it can also changes the value stored in the variable.
//     return 0;
// }

// #include<stdio.h>
// void swap(int *x , int *y ){
//        int temp = *x;
//         *x = *y;
//         *y = temp;
//     return;    
// }
// int main(){
//     int a,b;
//     printf("Enter the value of a : ");
//     scanf("%d",&a);
//     printf("Enter the value of b : ");
//     scanf("%d",&b);
//     printf("Values before swapping a & b is (%d,%d)\n",a,b);
//     swap(&a,&b);
//     printf("Values after swapping a & b is (%d,%d) ",a,b);
//     return 0;
// }
// Enter the value of a : 19
// Enter the value of b : 28
// Values before swapping a & b is (19,28)
// Values after swapping a & b is (28,19) 

// #include<stdio.h>
// int main(){
//     int a = 25;
//     int *x = &a;
//     int **y = &x;          // --> int **y --> pointers ka address store krta hai.
//     printf("%p\n",&x);     // 25
//     printf("%p",y);        // 25
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a = 25;
//     int *x = &a;
//     int **y = &x;             // --> int **y --> pointers ka address store krta hai.
//     int ***z = &y;
//     printf("%d\n",*x);        // 25
//     printf("%d\n",**y);       // 25    **y --> pointer ke address pe jao pointer mai jho addr hai uss addre pe jake value do.
//     printf("%d",***z);        // 25
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a=19,b=28,c;
//     int *p,*q;
//     p = &a;
//     q = &b;
//     c =*q;
//     *p =20;
//     printf("a=%d\n",a);      // --> pointers can also changes the value of variables . a=20
//     printf("%x\n",p);       // print address of a --> p mai bho he store hai  61ff10
//     printf("%x\n",&a);      // --> 61ff10
//     printf("c=%d",c);   // c= 28
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a =10,b =11;
//     int *p,*q;
//     p = &a;
//     q = &b;
//     *q = *p;
//     printf("%d %d %d",a,*p,*q);       // 10 10 10   q mai bhi a ki value agyi
//     return 0;
// } 0

// #include<stdio.h>
// int main(){
//     int a =10;
//     int *p =&a;
//     int **q=&p;
//     int ***r=&q;
//     printf("%d\n",a);                    // 10
//     printf("%d\n",*p);                   // 10
//     printf("%d\n",**q);                  // 10
//     printf("%d\n",***r);                 // 10 
//     printf("address of q=%x %x\n",r,&q); //address of q=61ff10 61ff10
//     printf("address of p=%x %x\n",&p,q); //address of p=61ff14 61ff14
//     printf("%p\n",&r);                   // address of r -->  0061FF10
//     printf("%x",&r);                     // 61ff10
//     return 0;
// }

// POINTERS ARITHMETIC --> pointer + pointer not possible

// #include<stdio.h>
// int main(){
//     int a=10;     // p +n = p + n*sizeof data type
//     int *p =&a;       // let address of a=1000
//     p = p + 1;  // --> p + 1 = 1000 + 1*4 = 1004 address
//     printf("%d",*p);  // print any garbage value
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[5] = {0,1,-1,10,11};
//     int *p = &a[0];
//     printf("%d\n",*p);   // 0 let adderess of a[0] = 1000
//     printf("the address of element is : %d\n",p);   // the address of element is : 6422280
//     p = p + 2;         // p= 1000 + 2*4 = 1008  --> a[1]=-1
//     printf("%d\n",*p);  // -1
//     printf("the address of element is : %d\n",p);  // the address of element is : 6422288
//     p++;
//     printf("%d\n",*p); // 10
//     printf("the address of element is : %d\n",p);   // the address of element is : 6422292
//     p = p + 1;
//     *p = 2;
//     printf("%d\n",*p); //  11 aana tha 2 update ho gya
//     printf("the address of element is : %d\n",p);   // the address of element is : 6422296
//     return 0;  // p + n = &a[0+n]
// }

// POINTER SUBTRACTION  --> POINTER - POINTER IS POSSIBLE
// IN SUBTRACTION P - Q WE GOT INTEGER VALUE

// #include<stdio.h>
// int main(){
//     int d;
//     int a[]={4,5,9,2,5,8};
//     int *p = &a[0];
//     int *q = &a[3];
//     d = q - p;  // 1012 - 1000 = 12 / 4 --> 3 how many elements between those pointers
//     printf("%d\n",d); // --> 3
//     q = q - 2;    // it gives pointer  1012 - 2*4 --> 1004
//     printf("%d\n",*q);   // 5
//     p = p - 1;
//     printf("%d",*p);  // garbage value
//     return 0;
// }

// POINTER(INCREMENT AND DECREMENT)
// #include<stdio.h>
// int main(){
//     int a[] = {3,2,6,7,0,56};
//     int *p;
//     p = a;
//     printf("%d\n",*p++);  //first use the value p has base address  --> 3
//     printf("%d\n",*p);    // ab p increment ho gya hai  --> 2              --> 2
//     printf("%d\n",*++p);  //  first increment --> 6    
//     printf("%d\n",*p);    // --> 6       
//     return 0;             // 
// }                         

// #include<stdio.h>
// int main(){
//     int a[] = {3,2,6,7,0,56};
//     int *p;
//     p = a;
//     printf("%d %d",*p++,*p++);  // right to left  -->2 3
//     printf("\n%d",*p);  // --> 6
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[] = {3,2,6,7,0,56};
//     int *p;
//     p = &a[2];
//     printf("%d %d %d",*--p,*--p,*--p);  // 1995148317 3 2  --> right se left krna hai
//     return 0;                           // garbage value
// }

// #include<stdio.h>
// int main(){
//     int a[] = {10,11,-1,56,67,5,4};
//     int *p,*q;
//     p = a;
//     printf("%d\n",*p);   // 10
//     printf("%d %d %d\n",(*p)++,*p++,*++p);    // right to left chlega (*p)++ --> (-1)++ --> 0 that's the catch  -1 11 11
//     printf("%d\n",*p);                        // --> 0   (-1 zero hogya)
//     q = p + 3;                                // q pointing to 5
//     printf("%d\n",*q-3);                      // --> 5 - 3
//     printf("%d\n",*--p+5);                    //  --> 11 + 5
//     printf("%d\n",*p + *q);                   //  11 + 5
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[] = {10,11,-1,56,67,5,4};
//     int *p,*q;
//     p = a;                                   // --> 10
//     q = &a[0] + 3;                           // --> 56
//     printf("%d %d %d",(*p)++,(*p)++,*(++p)); // --> 12 11 11   --> (*p)++  pehele *p use hogi phir increment hogi
//     printf("\n%d",*p);                       // --> 13
//     printf("\n%d",(*p)++);                   // --> 13    
//     printf("\n%d",(*p)++);                   // --> 14
//     q--;
//     printf("\n%d",(*(q+2))--);               // --> 67
//     printf("\n%d",*(p+2)-2);                 // --> 56-2 = 54
//     printf("\n%d",*(p++ - 1) - 1);           // --> 9 undefined
//     return 0;
// }

// wap to swap two numbers using pointers 
// #include<stdio.h>
// int main(){
//     int a,b;
//     int *p,*q;
//     p = &a;
//     q = &b;
//     printf("Enter the value of a : ");
//     scanf("%d",&a);
//     printf("Enter the value of b : ");
//     scanf("%d",&b);
//     printf("Values before swapping a & b is (%d,%d)\n",*p,*q);
//     *p = *p + *q;  
//     *q = *p - *q;  
//     *p = *p - *q; 
//     printf("Values after swapping a & b is (%d,%d) ",*p,*q);
//     return 0;
// }

// using third variable
// #include<stdio.h>
// int main(){
//     int a,b;
//     int *p,*q;
//     p = &a;
//     q = &b;
//     printf("Enter the value of a : ");
//     scanf("%d",&a);
//     printf("Enter the value of b : ");
//     scanf("%d",&b);
//     printf("Values before swapping a & b is (%d,%d)\n",*p,*q);
//     int temp = *p;
//     *p = *q;
//     *q = temp;
//     printf("Values after swapping a & b is (%d,%d) ",*p,*q);
//     return 0;
// }

// wap to swap two numbers using pointers  and the xor operator without using a temporary variable
// #include<stdio.h>
// int main(){
//     int a,b;
//     int *p,*q;
//     p = &a;
//     q = &b;
//     printf("Enter the value of a : ");
//     scanf("%d",&a);
//     printf("Enter the value of b : ");
//     scanf("%d",&b);
//     printf("Values before swapping a & b is (%d,%d)\n",*p,*q);
//     *p = *p ^ *q;
//     *q = *p ^ *q;
//     *p = *p ^ *q;
//     printf("Values after swapping a & b is (%d,%d) ",*p,*q);
//     return 0;
// }

// declare two variables and assign their address to pointer
// #include<stdio.h>
// int main(){
//     int a = 10;
//     int b = 20;
//     int *p = &a;
//     int *q = &b;
//     printf("Address of a is : %p\n",p);   // address of a
//     printf("Address of b is : %p\n",q);   // address of b
//     return 0;
// }

// compare the pointers to check which address is higher and print the result
// #include<stdio.h>
// int main(){
//     int a = 10;
//     int b = 20;
//     int *p = &a;
//     int *q = &b;
//     if (p > q){
//         printf("Address of a is higher than address of b\n");
//     }
//     else if (p < q){
//         printf("Address of b is higher than address of a\n");
//     }
//     else{
//         printf("Both addresses are equal\n");
//     }
//     printf("Address of a is : %p\n",p);  
//     printf("Address of b is : %p\n",q);   
//     return 0;
// }

// create an integer pointers to store its own address and print the value stored in the pointers and its address
// #include <stdio.h>

// int main() {
//     int *ptr = NULL; 
//     int **ptr_to_ptr = &ptr;  
//     ptr = (int *)&ptr; 
//     printf("ptr stores: %p\n", ptr);
//     printf("Address of ptr: %p\n", &ptr);
//     printf("ptr_to_ptr stores: %p\n", ptr_to_ptr);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int x=1,z[2]={10,11}; 
//     int *p=NULL;p=&x; 
//     *p=10; 
//     p=&z[1]; 
//     *(&z[0]+1)+=3; // &z[0] + 1 moves the pointer to the second element, which is z[1].*(&z[0] + 1) is equivalent to z[1].
//     printf("%d %d %d \n",x,z[0],z[1]); 
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a[3][4] = {1, 2, 3, 4, 4, 3, 2, 1, 7, 8, 9, 0}; 
//     printf("%u, %u\n", a+1, a+2); 
//     return 0;
// }
// a + 1 means: move one row ahead → i.e., to the start of a[1].
// a + 2 means: move two rows ahead → i.e., to the start of a[2]
// a + 1 → 1000 + sizeof(int)*4 = 1000 + 16 = 1016
// a + 2 → 1000 + 2*sizeof(int)*4 = 1000 + 32 = 1032

// #include<stdio.h>
// int main(){
//     int i=3, *j, k; 
//     j = &i; 
//     printf("%d\n", i**j*i+*j);  //So i**j*i is interpreted as:((i * (*j)) * i) + (*j)
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int a [4] [5] = {{5, 6, 7, 8, 9}, 
//     {10, 11, 12, 13, 14}, 
//     {15, 16, 17, 18, 19}, 
//     {20, 21, 22, 23, 24}};   
// printf ("%d\n", *(*(a+**a+1) +2)); //outbound access
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int *p;
//     double *q;
//     char *r;
//     float *s;
//     void *t;
//     printf("%d %d %d %d",sizeof(p),sizeof(q),sizeof(r),sizeof(s)); // 4 4 4 4
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int *p;
//     float a=5.2;
//     printf("%d",*p);  // garbage value
//     return 0;
// }

//VOID POINTER OR GENERIC POINTER
// #include<stdio.h>
// int main(){
//     int a = 10;
//     float b = 5.2;
//     void *p;  // void pointer can point to any data type
//     p = &a;   // void pointer can point to any data type
//     printf("%d\n",*(int *)p);  // typecasting krke void pointer ko btana padega ki ye int hai utni size leke answer dega
//     p = &b;   // void pointer can point to any data type
//     printf("%.2f\n",*(float *)p);  // typecasting krke void pointer ko btana padega ki ye float hai
//     p= (int*)&a;  // int ka address store kiya hai confusion ke liye hai p void he rahega same as &a
//     printf("%d\n",*(int *)p);  // typecasting krke void pointer ko btana padega ki ye int hai utni size leke answer dega
//     return 0;
// }

