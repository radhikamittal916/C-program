/*#include <stdio.h>
int main(){
    int unitsconsumed;
    int billamount,surcharge=0,totalbillamount;
    printf("enter your units: ");
    scanf("%d",&unitsconsumed);
    billamount =(unitsconsumed<=100)?unitsconsumed*2:
    (unitsconsumed<=300)?100*2+(unitsconsumed-100)*3:
    (unitsconsumed<=600)?100*2+200*3+(unitsconsumed-300)*5:
    (100*2+200*3+300*5+(unitsconsumed-600)*7);
    surcharge= (billamount>2000)?billamount*0.10:0;
    totalbillamount =billamount+surcharge+100;
    printf("%d",totalbillamount);
    return 0;
}*/


/*#include <stdio.h>
int main(){
    int amount;
    int balance;
    printf("eneter your amount:");
    scanf("%d",&amount);
    printf("enter your balance:");
    scanf("%d",&balance);
    if(amount<=0){
        printf("rejected");
    }
    else if(amount%10 !=0){
    printf("rejected");}
    //ensure the amount does notexceed a transactional limit
    else if(amount>2000){
        printf("rejected");
    }
    //ensure the user have enough money to cover the amount
    else if(amount>balance){
        printf("rejected");
    }
    // ensure minimum balance of 500 remain after withdrawal
    else if((balance-amount)<500){
        printf("rejected");
        }
        else{
            printf("accepted");
        }
        return 0;

}*/

//PERMISSION SYSTEM USING BITWISE OPERATORS
/*#include <stdio.h>
int main(){
    int value;
    printf("enter permission value:");
    scanf("%d",&value);
    if(value & 1) {
        printf("read:yes\n");
    } 
    else{
        printf("read:no\n");
    }
    if(value & 2){
        printf("write:yes\n");
     }
    else{
        printf("write:no\n");
    }
        if(value & 4) {
        printf("excecute:yes\n");
    } 
    else{
        printf("excecute:no\n");
    }
    if(value & 8) {
        printf("delete:yes\n");
    } 
    else{
        printf("delete:no\n");
    }
    return 0;
}*/



/*#include<stdio.h>
int main(){
    float currentbalance;
    float purchaseamount;
    float cashback_percentage;
    float cashbackrate;
    float finalbalance;
    printf("enter current balance,purchase amount,cashback percentage");
    scanf("%f %f %f",&currentbalance,&purchaseamount,cashback_percentage);
    if(purchaseamount>0 && purchaseamount <=currentbalance){
        printf("transaction is valid\n");
    }
    else{
    printf("not valid\n");
    }
    //the operatpr % canot be used in the float values
    if((int)purchaseamount%50 ==0){
        printf("transaction is valid");
    }
    else{
    printf("not valid");}
    if(purchaseamount>0){
        printf("transaction is valid");
    }
    else{
    printf("not valid");
}
    if(purchaseamount>0){
        printf("transaction is valid");
    }
    else{
    printf("not valid");
}
    if(purchaseamount>=5000){
        printf("cashback is 0.1");
    }
    else if(purchaseamount>=2000){
        printf("cashback is 0.05");
    }
    else{
        printf("cashback is 0.02");
    }
    cashback_percentage=purchaseamount*cashbackrate;
    finalbalance=currentbalance-purchaseamount+cashback_percentage;
    printf("finalbalance=%f,finalbalance");
    return 0;
}*///WRONG



//ques  8
#include <stdio.h>
int main(){
    int m1, m2, m3;
    float avg;
    char grade;

    printf("Enter marks for three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    // 1. Calculate average
    avg = (m1 + m2 + m3) / 3.0;

    // 2. Separate the "Pass/Fail" check into one clean ternary line
    int is_fail = (m1 < 40 || m2 < 40 || m3 < 40 || avg < 50) ? 1 : 0;

    // 3. Find the grade using a simple step-by-step ternary chain
    grade = (avg >= 80) ? 'A' :
            (avg >= 70) ? 'B' :
            (avg >= 60) ? 'C' : 'D';

    // 4. Print the final result cleanly
    (is_fail) ? printf("Fail\n") : printf("Pass - Grade %c\n", grade);

    return 0;
}



#include<stdio.h>
int main(){
    int discountamount;
    float discount_per;
    float final_amount;
    printf("enter your amount");
    scanf("%d\n",discountamount);

}


