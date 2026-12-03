#include <stdio.h>
int printnumber(int x,int y){
    printf("hello world %d",x+y);
}
int main(){
    printnumber(4,8);

}

#include <stdio.h>
int printnumber(int x,int y){
    printf("hello world %d",x+y);
}
int main(){
    int a=7,b=9;
    printnumber(a,b);

}

#include <stdio.h>
int printnumber(int x,int y){
   // printf("hello world %d",x+y);
   return x+y;
}
int main(){
    int a=7,b=9;
    printf("%d",printnumber(a,b));

}

#include <stdio.h>
int changevalue(int *x){
    *x=121;
}
int main(){
    int x=35;
    printf("%d\n",x);
    changevalue(&x);
    printf("%d\n",x);
}


#include <stdio.h>
int main(){
    int days,attendance,count=0;
    float percentage;
    scanf("%d",&days);
    for(int i=1;i<=days;i++){
        scanf("%d",&attendance);
        if(attendance == 1){
           // printf("%d",++count);
           count++;
        }
    }
    percentage = count*100/days;
    printf("Present:%d, percentage: .2f",count,percentage);
    return 0;
}


