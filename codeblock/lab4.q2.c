/*#include<stdio.h>
int main(){
    int age1,age;
    printf("Input age : ");
    scanf("%d",&age1);
    age = age1>=18 && age1<=21;
    printf("%d",age);
}*/

/*#include<stdio.h>
int main(){
    int lenght;
    printf("Input lenght : ");
    scanf("%d",&lenght);
    printf("%d",lenght<1.5 && lenght>0.1);
}*/

/*#include<stdio.h>
int main(){
    int year;
    printf("Input year : ");
    scanf("%d",&year);
    printf("%d",year%4==0);
}*/


/*#include<stdio.h>
int main(){
    int y,x,z;
    printf("Input y : ");
    scanf("%d",&y);
    printf("Input x : ");
    scanf("%d",&x);
    printf("Input z : ");
    scanf("%d",&z);
    printf("%d",y>x && y<z);
}*/

/*#include<stdio.h>
int main(){
    int w;
    printf("Input w : ");
    scanf("%d",&w);
    printf("%d",w==6 || w>3);
}*/

#include<stdio.h>
int main(){
    int i=1,j=1;
    for ( ;; )
    {
    if(i>5)
    break ;
    else
    j+=i;
    printf("\n%d",j);
    i+=j;
}
    return 0;
}



















