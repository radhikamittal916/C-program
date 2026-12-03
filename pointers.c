/*#include<stdio.h>
int main(){
    int age =22;
    //variable address store in pointer
    int *ptr=&age;
    //printing of ADDRESSS
    //printf("%p\n",&age);
    //for understanding reading
    printf("%u\n",&age);
    printf("%u\n",&ptr);
    printf("%u\n",&ptr);
    
     return 0;
}*/

/*#include<stdio.h>
int main(){
    int age =22;
    int *ptr=&age;
    //VALUE
    printf("%d\n",age);
    printf("%d\n",*ptr);
    printf("%d\n",*(&age));
    return 0;
}*/



//PRACTICE QUESTION
/*#include<stdio.h>
int main(){
    int x;
    int *ptr;
    ptr =&x;
    *ptr =0;// x=o
    printf("x=%d\n",x);//0
    print("*ptr =%d\n",*ptr);//0
    *ptr +=5;x=5
    printf("x=%d\n",x);//5
    print("*ptr =%d\n",*ptr);//5
    (*ptr)++;
    printf("x=%d\n",x);//6
    print("*ptr =%d\n",*ptr);//6

    return 0;

}*/


/*#include<stdio.h>
int main(){
    int x=5;
    int*ptr=&x;
    *ptr=7;//x is changed
    printf("%d\n",x);
    /**ptr=45;
    printf("%d",x);*/
    //return 0;
//}


#include<stdio.h>
int main(){
    int x=3;
    int*ptr=&x;
    printf("%d\n",x);
    *ptr=6;
    printf("%d",x);
    return 0;
}





