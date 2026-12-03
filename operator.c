//BITWISE OPERATOR
/*#include <stdio.h>
int main(){
    printf("%d",5&3);//and
    printf("%d\n",5|3);//or operator
    printf("%d\n",5^3);//XOR
    printf("%d\n",5<<1);//left
    printf("%d\n",5>>1);//right
    return 0;
}*/


//ASSIGNMENT OPERATOR, work when both variable are same
/*#include <stdio.h>
int main(){
    int a=10;
    printf("%d\n",a);
    a+=2;
    //a=a+2
    printf("%d\n",a);
    return 0;
}*/




/*#include <stdio.h>
int main(){
    double a=10;
    char b='a';
    printf("%d\n",a);
    a+=2;
    //a=a+2
    printf("%d\n",a);
    printf("%d\n",sizeof(a));
     printf("%d\n",sizeof(b));
    return 0;
}*/




//CONDITIONAL OPERATOR
/*#include <stdio.h>
int main(){
    int a=10;
    int c=20;
    char b='a';
    printf("%d\n",a);
    a+=2;
    //a=a+2
    printf("%d\n",a);
    printf("%d\n",sizeof(a));
    printf("%d\n",sizeof(b));
     int d=(a>c)?a:c;
     printf("%d\n",d);
    return 0;
}*/



// TYPE CASTING
/*#include <stdio.h>
int main(){
    int a=10;
    int c=20;
    char b='a';
    printf("%d\n",a);
    a+=2;
    //a=a+2
    printf("%d\n",a);
    printf("%d\n",sizeof(a));
    printf("%d\n",sizeof(b));
     int d=(a>c)?a:c;
     printf("%d\n",d);
     printf("%f\n",(float)a);
    return 0;
}*/

//address of operator
/*#include <stdio.h>
int main(){
    int a=10;
    int c=20;
    char b='a';
    printf("%d\n",a);
    a+=2;
    //a=a+2
    printf("%d\n",a);
    printf("%d\n",sizeof(a));
    printf("%d\n",sizeof(b));
     int d=(a>c)?a:c;
     printf("%d\n",d);
     printf("%d\n",(float)a);
     printf("%d\n",a);
     int*f=&a;
     printf("%d\n",&a);
     printf("%d\n",f);
     //printf("%d\n",*f);
    return 0;
}*/



//left operator
/*#include <stdio.h>
int main(){
    int a=2<<1;//simple formula= a*2^b here a is 2 and b is 1
    printf("%d\n",a);
    return 0;
}*/

//RIGHT OPERATOR
/*#include <stdio.h>
int main(){
    int a=3>>2;
    printf("%d\n",a);// formula=a/b^2
    return 0;
}*/

//SIZE OF ()EG 4 BYTE,1BYTE ETC....
/*#include <stdio.h>
int main(){
    int a;
    float b;
    char c;
    printf("size of variable a=%d\n",sizeof(a));
    printf("size of variable b=%d\n",sizeof(b));
    printf("size of variable c=%d\n",sizeof(c));
    return 0;

}*/


//TYPE CONVERSION ALSO KNOW AS IMPLICIT FUNC
//small to big
/*#include <stdio.h>
int main(){
    char grade='a';
    int value= grade;
    printf("%d\n",grade);
    return 0;
}*/


//TTYPE CASTING
//BIG TO SMALL
/*#include <stdio.h>
int main(){
    double price=1000.99;
    int new_price=price;
    printf("%d\n",new_price);
    return 0;
}*/


//FIGURE OUT HOW TO FIND IF A NUMBER IS POWER OF 2 WIth ANY LOOP
/*#include <stdio.h>
int main(){
    int i;
    printf("enter your no:");
    scanf("%d\n",&i);
    if(i>0 && (i& (i-1) )==0){
        printf("%d power of 2\n",i);
    }
    else{
    printf("%d not the power of 2\n",i);
    }
    return 0;
    }*/


    #include <stdio.h>
    int main(){
        int days,years,weeks,remainingdays;
        scanf("%d",&days);
        years=days/365;
        remainingdays=days%365;
        weeks=remainingdays/7;
        days=remainingdays%7;
        printf("%d %d %d",years,weeks,remainingdays);
        return 0;
    }

    

    











