//IF STATEMENT
/*#include <stdio.h>
int main(){
    int authentication = 1;
    if(authentication != 1){
        printf("authentication failed");
}
return 0;
}*/

//IF ELSE STATEMENT
/*#include <stdio.h>
int main(){
    int marks =56;
    if(marks>=40){
        printf("Pass");
    }
    else{
        printf("Fail");
    }
    return 0;
}*/

/*#include <stdio.h>
int main(){
    int a;
    scanf("%d",a);
    if(a%2==0){
        printf("even");
    }
    else{
        printf("odd");
    }
    return 0;
}*/

//Nested IF
/*#include <stdio.h>
int main(){
    int age = 18;
    char citizenship;
    scanf("%d %c",&age,&citizenship);
    if(age >=18)
       { if(citizenship == 'Y'|| citizenship =='y')
        printf("Eligible to vote");
    else
        printf("not a citizen");
       }
    else
        printf("not eligible to vote");
    return 0;
}*/

// IF ELSE LADDER
/*#include <stdio.h>
int main(){
    int marks;
    scanf("%d",&marks);
    if(marks>=90){
        printf("grade is +A");
    }
     else if(marks>=80){
        printf("grade A");
    }
    else if(marks>=70){
        printf("grade B ");
    }
    else if(marks>=40){
        printf("grade C");
    }
    else{
        printf("Fail");
    }
    return 0;
    }*/

//SWITCH CASE
/*#include <stdio.h>
int main(){
    int situation;
    scanf("%d",&situation);
    switch(situation){
        case 1:
            printf("Registration");
            break; 
            case 2:
            printf("login");
            break;
            case 3:
            printf("dashboard");
            break;
            case 4:
            printf("logout");
            break;
            default:
            printf("plz enter value bw 1-4");
            }
    return 0;
}*/




//Driving ques
/*#include <stdio.h>
int main(){
    int Age,Permit;
    scanf("%d %d",&Age,&Permit);
    if(Age<18){
        printf("Not Eligible");
    }
    else if(Age <=20){
        if(Permit ==1){
            printf("Eligible with Learner Permit");
        }
        else{
            printf("Learner Permit Required");
        }
    }else{
        printf("Directly Eligible");
    }
    return 0;

}*/

//ATM QUES
/*#include <stdio.h>
int main(){
    int PIN;
    float Balance,Amount;
    scanf("%d %f %f",&PIN,&Balance,&Amount);
    if(PIN !=1234){
        printf("Invalid PIN");
    }
    else if((int)Amount %500==0){
        printf("Invalid Amount");
    }
    else if(Amount >20000){
        printf("Daily Limit Exceeded");
    }
    else if(Amount>Balance){
        printf("Insufficient Balance");
    }
    else{
        printf("Withdrawal successfull");
    }
    return 0;

}*/
