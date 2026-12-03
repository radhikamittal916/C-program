//nested if
#include <stdio.h>
int main(){
    int marks,attendance,feepaid;
    scanf("%d %d %d",&marks,&attendance,&feepaid);
    if(marks >=40){
        if(attendance >= 75){
            if(feepaid == 1){
                printf("Pass");

            }else{
                printf("fees pending");
            }
            }else{
                printf("low attendance");
        }
    }else{
        printf("fail");
    }
    return 0;
}


//2.e commerce 
#include <stdio.h>
int main(){
    char ordertype;
    int priority,amount;
    scanf("%c %d %d",&ordertype,&priority,&amount);
    switch(ordertype+priority){
        case 'R'+0;
        if(amount >= 5000){
            printf("free standard delivery");
        }else{
            printf("standard delivery charges:100");
        }
        break;
        case 'R'+1;
            if(amount >= 3000){
                printf("priority delivery:50");
            }else{
                printf("priority delivery :100");
            }break;
            case 'E'+0;
            if(amount >= 2000){
                printf("express delivery :0");
            }else{
                printf("express delivery :150");
            }break;
            case 'E'+1;
            if(amount >= 5000){
                printf("express priority 0");
            }else{
                printf("express priority 200");
            }break;
            case 'B'+0;
            if(amount>=10000){
                printf("bulk dicount 10%%");
            }else{
                printf("bulk discount 5%%");
            }break;
            case 'B'+1;
            if(amount>=10000){
                printf("bulk priority discount 15%%");
            }else{
                printf("bulk priority discount 8%");
            }break;
            default;
            printf("invalid ordertype");
    }

}