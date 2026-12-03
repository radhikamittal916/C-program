/*#include<stdio.h>
int main(){
    int a=10;
    printf("%d\n",a);
    //internal const
    const int b= 20;
    printf("%d\n",b);
    // b=30;
    printf("%d\n",b);
}*/


// GLOBAL CONSTANT
#include<stdio.h>
#define pi 3.14
int main(){
    const int a=10;
    printf("%d\n",a);
    int b=a*pi;
    printf("%d\n",b);
}