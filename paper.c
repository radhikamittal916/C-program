/*#include <stdio.h>
int main(){
    int a,b,c,d,e;
    scanf("%d %d %d %d",&a, &b, &c, &d);
    e= a*1000+b*100+c*10+d;
    printf("%d",e);
    return 0;

}*/

//Write a program to reverse a 4 digit no.
/*#include <stdio.h>
int main(){
    int x,y;//x input y output
    scanf("%d",&x);
    y=((x%10)*1000)+((x/10)%10*100)+((x/100)%10*10)+x/1000;//mode
    printf("%d",y);
}*/


/*#include <stdio.h>
int main(){
    float p,r,t,si;
    scanf("%f %f %f",&p,&r,&t);
    si=(p*r*t)/100;
    printf("%.2f",si);
    return 0;
}*/


/*#include <stdio.h>
int main(){
    float celsius;
    float fahrenheit;
    printf("enter temp in celsius:");
    scanf("%f",celsius);
    fahrenheit=(celsius*9/5)+32;
    printf("enter temp in fahrenheit:%.2f",fahrenheit);
    return 0;
    /*float c,f;
    scanf("%f",&c);
    f=(c*9/5)+32
    printf("%.2f",f);*/
//}



/*#include <stdio.h>

int main() {
    int balance, amount;
    scanf("%d %d", &balance, &amount);
     (amount > 0 && amount % 100 == 0 && amount <= balance && balance - amount >= 500 && amount <= 20000) ?
        printf("Approved"):
        printf("Rejected");
    return 0;
}*/

#include<stdio.h>
#include<ctype.h>
int main(){
    char ch;
    scanf("%c",&ch);
    if(ch <='A' && ch <= 'Z'){
        ch = ch +32;
        printf("%c",ch);}
        return 0;

    }