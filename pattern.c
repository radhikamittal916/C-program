//MOST IMP TOPIC PATTERN
/*#include <stdio.h>
int main(){
    int i,j,x=5;
    for(i=1;i<=x;i++){
        printf("* * * * *");
       //for(j=1;j<=x;j++){2nd
        //printf("* ");2nd
       }
        printf("\n");
    }*/

/*#include <stdio.h>
int main(){
    int i,j,x=10;
    for(i=1;i<=x;i++){
        for(j=1;j<=i;j++){
            printf("*");

        }
        printf("\n");
    }
}*/

//explanation
#include <stdio.h>
int main(){
    int i,j,x=5,count;
    for(i=1;i<=x;i++){
        for(j=1;j<=i;j++){
            //printf("%d",i);1st
            printf("%d\n",++count);
        }
        printf("\n");}
    
}

//PYRAMID QUES
/*#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
            printf("* ");
        }
        printf("\n"); 
    }
}*/

/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=8;i++){
        for(j=1;j<=i;j++){
        printf("* ");
    }
    printf("\n");
}
}*/

/*#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=8;i++){
        for(j=1;j<=8-i;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
        printf("*");
    }
printf("\n");
}}*/


//hollow square
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
    for(j=1;j<=5;j++){
        if(i==1 || i==5 || j==1 || j==5){
             printf("* ");
            }else{
                printf("  ");
            }
    }
    printf("\n");
}
}*/


//L ALPHABET
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 || i==5){
                printf("* ");
            }else{
                printf(" ");
            }
        }
        printf("\n");
    }
}*/


//D
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==2 || i==5 ||j==5 || i==1){
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}*/

//H
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(i == 3 || j == 1 || j  ==5){
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }

}*/


//I 
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=7;i++){
        for(j=1;j<=7;i++){
            if(i == 1 || j == 4 || i ==7 ){
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}*/


//A
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=7;i++){
        for(j=1;j<=7;j++){
            if(j==1 || i==1 || i == 4 || j == 7){
                printf("* ");
            }else{
                printf("  ");
            }
        }printf("\n");
    }
}*/

//C
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;i<=5;j++){
            if(j == 1 || i == 1 || i == 5){
                printf("* ");
            }else{
                printf("  ");
            }
            
        }
        printf("\n");
    }
}*/


//F
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 || i==1 || i==3 ){
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}*/


//E
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 || i==1 || i==3 || i ==5 ){
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
}*/

//T
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==3 || i==1 ){
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
    
}*/


//p
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 || i==1 || i==3 || i==2 && j==5 ){
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
    
}*/

//R
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==1 || i==1 || i==3 || i==2 && j==6 || i==4 && j==3 || i==5 && j==5){
                printf("* ");
            }else{
                printf("  ");
            }
        }
        printf("\n");
    }
    return 0;
     g
}*/

//Square pattern
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}*/

//Pyramid ques
/*#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
            printf("* ");
        }
        printf("\n");
    }
}*/


//Triangle ques LEFT SIDE
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=8;i++){
        for(j=1;j<=i;j++){
            printf("* ");
        }
        printf("\n");
    }
}*/


//Trianglr ques RIGHT SIDE
/*#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=8;i++){
        for(j=1;j<=8-i;j++){
            printf(" ");
        }
        for(k=1;k<=i;k++){
        printf("*");
    }
printf("\n");
}}*/

//Hollow Sphere
/*#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
    for(j=1;j<=5;j++){
        if(i==1 || i==5 || j==1 || j==5){
             printf("* ");
            }else{
                printf("  ");
            }
    }
    printf("\n");
}
}*/


/*#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");
        }for(k=1;k<=i;k++){
            printf("* ");
        }printf("\n");
    }
}*/









    