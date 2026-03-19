#include<stdio.h>
int main(){
    int a=6,b=4,c=14,f=1;
    printf("%d\n",c = (a+b) || f);
    printf("%d\n",a != 7 && f || c>=6);
    printf("%d\n",!(b>=12) && a%2==0);
    printf("%d\n",!(a>5 || c<a+b));
    return 0;
}
