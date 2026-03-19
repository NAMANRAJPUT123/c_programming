// #include<stdio.h>
// int main(){
//     int n,m;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     printf("ENTER THE NUMBER OF COLUMNS: ");
//     scanf("%d",&m);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=m;j++)          //  *****
//         {                               //  *****
//             printf("*");                //  *****
//         }                               //  *****
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>   
// int main(){
//     int n,m;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     printf("ENTER THE NUMBER OF COLUMNS: ");
//     scanf("%d",&m);
//     for(int i=1;i<n;i++)
//     {                                              // ENTER THE NUMBER OF ROWS: 5
//         for (int j=1;j<=m;j++)                     // ENTER THE NUMBER OF COLUMNS: 5
//         {                                          // 12345
//             printf("%d",j);                        // 12345
//         }                                          // 12345
//         printf("\n");                              // 12345
        
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=i;j++)                        // ENTER THE NUMBER OF ROWS: 5
//         {                                             
//             printf("* ");                             // *
//         }                                             // * *
//         printf("\n");                                 // * * *
//     }                                                 // * * * *
//     return 0;                                         // * * * * *
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=(n+1)-i;j++)                  // ENTER THE NUMBER OF ROWS: 5
//         {                                             
//             printf("* ");                             // * * * * *
//         }                                             // * * * *
//         printf("\n");                                 // * * *
//     }                                                 // * * 
//     return 0;                                         // *
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=i;j++)                        // ENTER THE NUMBER OF ROWS: 5
//         {                                            
//             printf("%d",j);                           // 1 
//         }                                             // 1 2
//         printf("\n");                                 // 1 2 3
//     }                                                 // 1 2 3 4
//     return 0;                                         // 1 2 3 4 5
// }

// #include<stdio.h>   
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=(n+1)-i;j++)                  // ENTER THE NUMBER OF ROWS: 5
//         {                                             
//             printf("%d ",j);                          // 1 2 3 4 5
//         }                                             // 1 2 3 4
//         printf("\n");                                 // 1 2 3
//     }                                                 // 1 2
//     return 0;                                         // 1
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=i;j++)                        // ENTER THE NUMBER OF ROWS: 5
//         {                                            
//             printf("%d ",2*j-1);                      // 1 
//         }                                             // 1 3
//         printf("\n");                                 // 1 3 5
//     }                                                 // 1 3 5 7
//     return 0;                                         // 1 3 5 7 9
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=65;j<=68;j++)                    // ENTER THE NUMBER OF ROWS: 4
//         {                                             
//             printf("%c ",j);                        // A B C D
//         }                                           // A B C D
//         printf("\n");                               // A B C D
//     }                                               // A B C D
//     return 0;                                        
// }


// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=65;j<=68;j++)                    // ENTER THE NUMBER OF ROWS: 4
//         {      
//             char ch = (char)j;                                                            
//             printf("%c ",ch);                       // A B C D
//         }                                           // A B C D
//         printf("\n");                               // A B C D
//     }                                               // A B C D
//     return 0;
// }

// OR 


// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=n;j++)                   
//         {   
//             int d = j+64;                           // ENTER THE NUMBER OF ROWS: 4
//             char ch = (char)d;                                                            
//             printf("%c ",ch);                       // A B C D
//         }                                           // A B C D
//         printf("\n");                               // A B C D
//     }                                               // A B C D
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=i;j++)                   
//         {   
//             int d = j+64;                           // ENTER THE NUMBER OF ROWS: 4
//             char ch = (char)d;                                                            
//             printf("%c ",ch);                       // A 
//         }                                           // A B 
//         printf("\n");                               // A B C 
//     }                                               // A B C D
//     return 0;
// }

// // #include<stdio.h>
// // int main(){
// //     int n;    
// //     printf("ENTER THE NUMBER OF ROWS: ");             // ENTER THE NUMBER OF ROWS: 5
// //     scanf("%d",&n);                                   // 1
// //     for(int i=1;i<=n;i++)                             // A B 
// //     {                                                 // 1 2 3
// //         for (int j=1;j<=i;j++)                        // A B C D
// //         {                                             // 1 2 3 4 5
// //             if (i%2!=0)
// //             {
// //                 printf("%d ",j);                       
// //             }
// //             else
// //             {
// //                printf("%c ",j+64);
// //             } 
// //         }                                           
// //         printf("\n");                                
// //     }                                               
// //     return 0;
// // }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n;i++)                              
//     {                                                // STAR
//        if (i!=(n/2)+1)
//        {
//          for (int j=1;j<=n;j++)                      // ENTER THE NUMBER OF ROWS: 5
//          {                                           //       *
//             if (j!=n/2+1)                            //       *  
//             {                                        //   * * * * *
//                 printf("  ");                        //       *
//             }                                        //       *
//             else
//             {
//                 printf("* ");
//             }
//          }
//        }
//        else
//        {
//            for (int j=1;j<=n;j++)
//            {
//                printf("* ");
//            }
//        }
//        printf("\n");                                 
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n;i++)                              
//     {                                                 // ENTER THE NUMBER OF ROWS: 5
//        for(int j=1;j<=n;j++)                          //           *
//          if(j==n/2+1 || i==n/2+1)                     //           *
//          {                                            //       * * * * *
//              printf("* ");                            //           *
//          }                                            //           *
//          else
//          {
//              printf("  ");
//          }
//          printf("\n");
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n-2;i++)                              
//     {                                                  // ENTER THE NUMBER OF ROWS: 6
//       for(int j=1;j<=n;j++)                            //   * * * * * *
//         {                                              //   *         *
//             if(i==1 || i==n-2)                         //   *         *
//                printf("* ");                           //   * * * * * *
//             else
//              {
//                 if((j==1 || j==n) && j!=i)
//                {
//                  printf("* ");
//                }
//                else
//                 {
//                      printf("  ");
//                 }   
//              }
//         }
//         printf("\n");   
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n;i++)                              
//     {
//          for(int j=1;j<=n;j++)                            // ENTER THE NUMBER OF ROWS: 5
//          {
//             if(i==j || i+j==n+1)                           //   *       *
//             {                                              //     *   *
//                 printf("* ");                              //       *
//             }                                              //     *   *
//             else                                           //   *       *
//             {
//                 printf("  ");
//             }
//          }
//          printf("\n");  
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);  
//     int a =0;                                 
//     for(int i=1;i<=n;i++)                              
//     {
//          for(int j=1;j<=i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//          {
//             printf("%d ",++a);                           // 1
//          }                                               // 2 3
//          printf("\n");                                   // 4 5 6
//     }                                                    // 7 8 9 10
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);  
//     int a =0;                                 
//     for(int i=1;i<=n;i++)                              
//     {
//          for(int j=1;j<=i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//          {  
//             if(a%2!=0)                                    // 1
//               {                                           // 3 5
//                printf("%d ",a);                           // 7 9 11
//                  a++;                                     // 13 15 17 19
//               }
//             else
//             {
//                 printf("%d ",++a);
//                 a++;
//             }                                            
//          }                                               
//          printf("\n");                                   
//     }                                                    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n;i++)                              
//     {
//          for(int j=1;j<=i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//          {  
//             if(i%2!=0)                                    // 1
//             {                                             // 0 1 
//                  if(j%2!=0)                               // 1 0 1 
//                 {                                         // 0 1 0 1
//                    printf("1 ");                           
//                 }
//                  else{
//                    printf("0 ");
//                 }                                            
//             }
//             else{
//                 if(j%2!=0)
//                 {
//                    printf("0 ");                           
//                 }
//                  else{
//                    printf("1 ");
//                 }
//             }   
//         }                                                     
//         printf("\n");                                   
//     }                                                    
//     return 0;
// }
// OR
// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n;i++)                              
//     {
//          for(int j=1;j<=i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//          {  
//             if((i+j)%2==0)                                // 1
//             {                                             // 0 1 
//                     printf("1 ");                         // 1 0 1 
//                 }                                         // 0 1 0 1
//                 else{
//                     printf("0 ");                                    
//             }
              
//         }                                                     
//         printf("\n");                                   
//     }                                                    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n;i++)                              
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//         {
//             printf("  ");                                  //       *         
//         }                                                  //     * * 
//         for(int k=1;k<=i;k++)                              //   * * *           
//         {                                                  // * * * *
//             printf("* ");                            
//         }                                                      
//         printf("\n");                                   
//     }                                                    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n;i++)                              
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//         {
//             printf("  ");                                  //       * * * *        
//         }                                                  //     * * * *
//         for(int k=1;k<=i;k++)                              //   * * * *         
//         {                                                  // * * * *
//             printf("* ");                            
//         } 
//         for(int l=1;l<=n-i;l++)                              
//         {
//             printf("* ");
//         }                                             
//         printf("\n");                                   
//     }                                                    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n;i++)                              
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//         {
//             printf("  ");                                  //        A       
//         }                                                  //      A B
//         for(int k=65;k<=64+i;k++)                          //    A B C
//         {                                                  //  A B C D
//             printf("%c ",k);                            
//         }                                                                                                                             
//         printf("\n");                                   
//     }                                                    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;    
//     printf("ENTER THE NUMBER OF ROWS: ");             
//     scanf("%d",&n);                                   
//     for(int i=1;i<=n;i++)                              
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//         {
//             printf("  ");                                  //         *      
//         }                                                  //       * * *
//         for(int k=1;k<=i;k++)                              //     * * * * *
//         {                                                  //   * * * * * * *
//              printf("* ");                            
//         }
//         for(int l=1;l<=i-1;l++)                              
//         {
//             printf("* ");
//         }                                                                  
//         printf("\n");                                   
//     }                                                    
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;      
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=0;i<n;i++)
//     {
//         for(int j=1;j<=n-i-1;j++)                            // ENTER THE NUMBER OF ROWS: 4
//         {
//             printf("  ");                                  //         1     
//         }                                                  //       1 2 3
//         for(int k=0;k<i+1;k++)                              //    1 2 3 4 5 
//         {                                                  //   1 2 3 4 5 6 7
//              printf("%d ",k+1);                                                    
//         }
//         for(int l=2+i;l<2*i+2;l++)                              
//         {
//             printf("%d ",l);
//         }                                                                  
//         printf("\n");                                   
//     }
// }

// #include<stdio.h>
// int main(){
//     int n;      
//     printf("ENTER THE NUMBER OF ROWS: ");
//     scanf("%d",&n);
//     for(int i=0;i<n;i++)
//     {
//         for(int j=1;j<=n-i-1;j++)                            // ENTER THE NUMBER OF ROWS: 4
//         {
//             printf("  ");                                  //         A     
//         }                                                  //       A B C
//         for(int k=65;k<65+i+1;k++)                         //     A B C D E 
//         {                                                  //   A B C D E F G
//              printf("%c ",k);                                                    
//         }
//         for(int l=66+i;l<66+i*2;l++)                              
//         {
//             printf("%c ",l);
//         }                                                                  
//         printf("\n");                                   
//     }
// }

// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");   
//     scanf("%d",&n); 
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//         {
//             printf("  ");                                  //         1     
//         }                                                  //       1 2 1
//         for(int k=1;k<=i;k++)                              //     1 2 3 2 1 
//         {                                                  //   1 2 3 4 3 2 1
//              printf("%d ",k);                                                    
//         }
//         for(int l=1;l<=i-1;l++)                              
//         {
//             printf("%d ",i-l);
//         }                                                                  
//         printf("\n");                                   
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");   
//     scanf("%d",&n); 
//     for(int i=1;i<=n;i++)
//     {   
//         for(int l=1;l<=n-i;l++)
//         {
//             printf("  ");
//         }
//         for(int j=65;j<65+i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//         {
//             printf("%c ",j);                                //         A
//         }                                                   //       A B A
//         for(int k=1;k<i;k++)                                //     A B C B A
//          {                                                  //   A B C D C B A
//             printf("%c ",64+i-k);
//          }
//         printf("\n");                                   
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");   
//     scanf("%d",&n); 
//     for(int i=1;i<=n;i++)
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 4
//         {
//             printf("  ");                                  //         *     
//         }                                                  //       * * *
//         for(int k=1;k<=i;k++)                              //     * * * * *
//         {                                                  //   * * * * * * *
//              printf("* ");                                 //     * * * * *                    
//         }                                                  //       * * *
//         for(int l=1;l<=i-1;l++)                            //         *  
//         {
//             printf("* ");
//         }
//         printf("\n"); 
//     }    
//     for(int p=1;p<=n-1;p++)    
//     {
//         for(int m=1;m<=p;m++)
//         {
//             printf("  ");
//         }
//         for(int q=1;q<=n-p;q++)
//         {
//             printf("* ");
//         }
//         for(int o=1;o<=n-1-p;o++)
//         {
//             printf("* ");
//         }
//         printf("\n");   
//     }                                                                    
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");   
//     scanf("%d",&n); 
//     for(int w=1;w<=2*n-1;w++)
//     {
//         printf("* ");
//     }
//     printf("\n");
//     for(int i=1;i<=n-1;i++)
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 5
//         {
//             printf("* ");                                  //   * * * * * * * * *    
//         }                                                  //   * * * *   * * * *
//         for(int k=1;k<=i;k++)                              //   * * *       * * * 
//         {                                                  //   * *           * *
//              printf("  ");                                 //   *               *                   
//         }
//         for(int l=1;l<=i-1;l++)                              
//         {
//             printf("  ");
//         }  
//         for(int z=1;z<=n-i;z++)
//         {
//             printf("* ");
//         }                                                                
//         printf("\n");                                   
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");   
//     scanf("%d",&n); 
//     for(int w=1;w<=2*n-1;w++)
//     {
//         printf("%d ",w);
//     }
//     printf("\n");
//     for(int i=1;i<=n-1;i++)
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 5
//         {
//             printf("%d ",j);                               //  1 2 3 4 5 6 7 8 9   
//         }                                                  //  1 2 3 4   6 7 8 9
//         for(int k=1;k<=i;k++)                              //  1 2 3       7 8 9
//         {                                                  //  1 2           8 9
//              printf("  ");                                 //  1               9
//         }
//         for(int l=1;l<=i-1;l++)                              
//         {
//             printf("  ");
//         }  
//         for(int z=0;z<n-i;z++)
//         {
//             printf("%d ",n+i+z);
//         }                                                                
//         printf("\n");                                   
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");   
//     scanf("%d",&n); 
//     for(int w=1;w<=2*n-1;w++)
//     {
//         printf("%c ",w+64);
//     }
//     printf("\n");
//     for(int i=1;i<=n-1;i++)
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 5
//         {
//             printf("%c ",64+j);                            //  A B C D E F G H I   
//         }                                                  //  A B C D   F G H I
//         for(int k=1;k<=i;k++)                              //  A B C       G H I
//         {                                                  //  A B           H I
//              printf("  ");                                 //  A               I
//         }
//         for(int l=1;l<=i-1;l++)                              
//         {
//             printf("  ");
//         }  
//         for(int z=0;z<n-i;z++)
//         {
//             printf("%c ",64+n+z+i);
//         }                                                                
//         printf("\n");                                   
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");   
//     scanf("%d",&n); 
//     for(int w=1;w<=2*n-1;w++)
//     {
//         if(w<=(2*n-1)/2+1)
//        {
//             printf("%d ",w);
//        }
//         else
//         {
//             printf("%d ",2*n-w);
//         }
//     }
//     printf("\n");
//     for(int i=1;i<=n-1;i++)
//     {
//         for(int j=1;j<=n-i;j++)                            // ENTER THE NUMBER OF ROWS: 5
//         {
//             printf("%d ",j);                               //  1 2 3 4 5 4 3 2 1  
//         }                                                  //  1 2 3 4   4 3 2 1
//         for(int k=1;k<=i;k++)                              //  1 2 3       3 2 1
//         {                                                  //  1 2           2 1
//              printf("  ");                                 //  1               1
//         }
//         for(int l=1;l<=i-1;l++)                              
//         {
//             printf("  ");
//         }  
//         for(int z=0;z<n-i;z++)
//         {
//             printf("%d ",n-i-z);
//         }                                                                
//         printf("\n");                                   
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");       // ENTER THE NUMBER OF ROWS:5
//     scanf("%d",&n);                             // 1 1 1 1 1
//     int min = 0;                                // 1 2 2 2 2
//     for(int i=1;i<=n;i++)                       // 1 2 3 3 3                                        
//     {                                           // 1 2 3 4 4
//         for(int j=1;j<=n;j++)                   // 1 2 3 4 5
//         {    
//             if(i<j)min=i;
//             else min=j;
//             printf("%d ",min);
//         } 
//         printf("\n");                              
//     }
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");       // ENTER THE NUMBER OF ROWS:4
//     scanf("%d",&n);                             // 1 1 1 1 1 1 1
//     int min = 0;                                // 1 2 2 2 2 2 1
//     for(int i=1;i<=2*n-1;i++)                   // 1 2 3 3 3 2 1                                     
//     {                                           // 1 2 3 4 3 2 1
//         for(int j=1;j<=2*n-1;j++)               // 1 2 3 3 3 2 1 
//         {   int a = i;                          // 1 2 2 2 2 2 1       
//             if(i>n) a = 2*n-i;                  // 1 1 1 1 1 1 1
//             int b = j;
//             if(j>n) b = 2*n-j;
//             if(a<b)min=a;
//             else min=b;
//             printf("%d ",min);
//         } 
//         printf("\n");                              
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;  
//     printf("ENTER THE NUMBER OF ROWS: ");       // ENTER THE NUMBER OF ROWS:4
//     scanf("%d",&n);                             // 4 4 4 4 4 4 4
//     int min = 0;                                // 4 3 3 3 3 3 4
//     for(int i=1;i<=2*n-1;i++)                   // 4 3 2 2 2 3 4                                   
//     {                                           // 4 3 2 1 2 3 4
//         for(int j=1;j<=2*n-1;j++)               // 4 3 2 2 2 3 4
//         {   int a = i;                          // 4 3 3 3 3 3 4      
//             if(i>n) a = 2*n-i;                  // 4 4 4 4 4 4 4
//             int b = j;
//             if(j>n) b = 2*n-j;
//             if(a<b)min=a;
//             else min=b;
//             printf("%d ",n+1-min);
//         } 
//         printf("\n");                              
//     }
//     return 0;
// }