//#include <stdio.h>
//int main(){
    //int i=1;
//use,then increase
    //printf("%d\n",i++);
    //printf("%d\n",i);

    //increase then use
    // printf("%d\n",++i);
     //printf("%d\n",i);*/

   // return 0;

//}


//using float and char character with help of F0R LOOP
/*#include <stdio.h>
int main(){
    for(float  i=1.0; i <=6.0;i++){
        printf("%f",i);
    }
    return 0;

}*/


//PRINT THE SUM OF FIRST N NATURAL NUMBER.N=4
/*#include <stdio.h>
int main(){
    int n;
    printf("enter no:");
    scanf("%d", &n);
    int sum=0;
    for(int i=1;i<=n;i++){
    sum=sum+i;
    }
    printf("sum is%d",sum);
    return 0;
}*/


//crete a program using the while loop to print the sum of first n natural no.
/*#include <stdio.h>
int main(){
    int n;
    printf("enter your no.");
    scanf("%d",&n);
    int sum=0;
    int i=1;
    while(i<=n){
        sum = sum+i;
        i=i+1;}
        printf("sum is %d",sum);
    return 0;

}*/


//2nd TERM SYLLABUS FOR LOOPS
//CONDITIONAL STATEMENTS
/*#include <stdio.h>
int main(){
    int i;
    for(i=1;i<=10;i++)
    {
        printf("%d\n",i);
        // printf("\n%d",i);//for spaceing
    }
        //for(i=1;i<=10;i+2);//one no. will be skiped i+=2
    return 0;
}*/

// reverse print
/*#include <stdio.h>
int main(){
    int i;
    for(i=10;i>0;i--){
        printf("%d\n",i);
    }
    return 0;
}*/


//infinte times using for loops
/*#include <stdio.h>
int main(){
    /*int i=1;
    for(;;){
        if(i<=10){
            printf("%d",i);
            //i++;if not used then infinite timees
        }
    }
    return 0;*/

//}*/

/*#include <stdio.h>
int main(){
int i,j;
for(i=1,j=1;i<=5,j<=10;i++,j++){//2nd vle ke acc loop will work...
    printf("%d %d\n",i,j);
}
return 0;
}*/


//WHILE LOOP
/*#include <stdio.h>
int main(){
    int i=1;
    while(i<=10){
        printf("%d\n",i);
        i++;
    }
    return 0;
}*/

//DO WHILE
/*#include <stdio.h>
int main(){
    int i=100;
    do{
        printf("%d\n",i);
        i++;
    }
    while(i<=10);//condition become false
    return 0;
}*///atleast once program will work


//NESTED LOOP
/*#include <stdio.h>
int main(){
    for(int i=1;i<=10;i++){
        for(int j=1;j<=10;j++){
        printf("%d %d",i,j);
    }
    printf("\n");
}
}*/

//Break
/*#include <stdio.h>
int main(){
    for(int i=1;i<=20;i++){
        if(i==13){
           // break;//upto 13 it will stop 
           continue;//means without 13 all no will come
        }
        else{
            printf("%d\n",i);
        }
    }
}*/



/*#include <stdio.h>
int main(){
    for(char ch='A';ch>='Z';ch++){
        printf("%c\n",ch);
    }
    return 0;
}*/

/*#include <stdio.h>
int main(){
    int n;
    printf("enter your no:");
    scanf("%d",&n);
    int i=10;
    while(i>=1){
        printf("%d\n",n*i);
        i--;
    }
    return 0;

}*/
//Reverse table of 2
/*#include <stdio.h>
int main(){
    int n;
    printf("enter your no:");
    scanf("%d",&n);
    for(int i=10;i>=1;i--){
        printf("%d\n",n*i);
    }
    return 0;
}*/

//Print all the odd no. from 5 to 50
/*#include <stdio.h>
int main(){
    for(int i=5;i<=50;i++){
        if(i%2 !=0)
        printf("%d\n",i);
    }
    return 0;
}*/

//print odd no from 5 to 50
/*#include <stdio.h>
int main(){
    int i=5;
    while(i<=50){
        if(i%2 !=0)
        printf("%d\n",i);
        i++;
    }
    return 0;
}*/

//Break statement
/*#include <stdio.h>
int main(){
    for(int i=1;i<=5;i++){
        if(i==3){
            break;
        }
        printf("%d\n",i);
    }
    printf("end");
    return 0;
}*/

//Infinite loops
#include <stdio.h>
int main(){
    for(int i=1;;i++){
        printf("hello world");
    }
    return 0;
}


