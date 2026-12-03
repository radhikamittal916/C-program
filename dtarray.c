/*#include<stdio.h>
int main(){
    //store multiple value
    int largevariable[10];
    int a=10;
    int b=20;
    int c=30;
    int d=40;
    largevariable[0]=a;
    largevariable[1]=b;
    largevariable[2]=c;
    largevariable[3]=d;
    printf("%d",largevariable[2]);


}*/


//POINTER
/*#include<stdio.h>
int main(){
    int a =10;
    printf("%d\n",a);
    int b=34;
    printf("%d\n,b");
    int *ptr =&b;
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    b=134;
    printf("%d\n",*ptr);
}*/

//ARRAYS
/*#include<stdio.h>
int main(){
    int marks[2];
    printf("enter marks of maths:");
    scanf("%d",&marks[0]);
    printf("enter marks of eng:");
    scanf("%d",&marks[1]);
    printf("phy=%d,\n eng=%d",marks[0],marks[1]);
    return 0;
}*/


//QUES OF ARRAY
// write a program to enter price of 3 items & print their final cost with gst
#include<stdio.h>
int main(){
    float price[3];
    printf("enter price of 3 items:");
    scanf("%f",&price[0]);
    scanf("%f",&price[1]);
    scanf("%f",&price[2]);
    printf("total price 1:%f\n",price[0]+(0.18*price[0]));
    printf("total price 2:%f\n",price[1]+(0.18*price[1]));
    printf("total price 3:%f\n",price[2]+(0.18*price[2]));
    return 0;
}
