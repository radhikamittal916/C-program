//STUDENT MARK CALCULATOR
//#include<stdio.h>
//int main(){
   /* int english;
    int maths;
    int hindi;
    printf("enter marks of english :");
    scanf("%d",&english);
    printf("enter marks of maths :");
    scanf("%d", &maths);
    printf("enter marks of hindi :");
    scanf("%d", &hindi);
    int total= english+maths+hindi;
    int avg= total/3;
    printf("total is %d",total);
    printf("average is %d",avg);
  return 0;*/







//STUDENT INFORMATION
//a college wants to collect basic information about the students. accept the student name ,age,and percentage and display the information in a formatted manner.
//#include<stdio.h>
/*int main()
{
    char name[10];
    int age;
    float percentage;
    printf("enter name of student :");
    scanf("%s", &name);
    printf("enter your age :");
    scanf("%d", &age);
    printf("enter your percentage :");
    scanf("%f", &percentage);
    printf("name of student is %s and age of student is %d and percentage is %f", name,age,percentage);
    
}*/





//EMPLOYEE SALARY DETAILS
/*#include<stdio.h>
int main(){
  char myname[10];
  float basic_salary;
  float hra;
  float  da;
  float gross_salary; 
  printf("enter employee name:");
  scanf("%s",&myname);
  printf("enter your salary:");
  scanf("%f",&basic_salary);
  printf("enter hra:");
  scanf("%f",&hra);
  printf("enter da:");
  scanf("%f",&da);
  gross_salary=basic_salary+hra+da;
  printf("gross salary : %f",gross_salary);
  return 0;
}*/


//REGISTRATION FORM
//DISPLAY IN REGISTRATION SUMMARY
/*#include<stdio.h>
int main(){
  char fullname[20];
  int rollno;
  int age;
  char course[20];
  printf("enter your full name:");
  scanf("%s",&fullname);
  printf("enter your roll no:");
  scanf("%d",&rollno);
  printf("enter your age:");
  scanf("%d",&age);
  printf("enter your course:");
  scanf("%s",&course);
  printf("\n--REGISTRATION FORM--\n");
  printf("full name:%s\n",fullname);
  printf("enter rollno:%d\n",rollno);
  printf("enter your age:%d\n",age);
  printf("enter course name:%s\n",course);
  return 0;

}*/



//PRODUCT PRICE WITH DISCOUNT
/*an online shopping website wants calculate the final price after applying a discount.input product name,original price,and discount percentage. display the discount and final price.*/
/*#include<stdio.h>
int main()
{
  char product_name[10];
  float original_price;
  float discount_percentage;
  float discount_amount;
  float final_price;
  printf("enter product name:");
  scanf("%s",&product_name);
  printf("enter original price:");
  scanf("%f",&original_price);
  printf("enter discount_percentage:");
  scanf("%f",&discount_percentage);
  discount_amount = original_price*(discount_percentage/100);
  final_price = original_price-discount_amount;
  printf("discount amount:%f\n",discount_amount);
  printf("final price:%f\n",final_price);
return 0;
   }*/



//READING A COMPLETE SENTENCE
/*#include<stdio.h>
int main(){
  char feedback[100];
  printf("enter your feedback:");
  fgets(feedback,sizeof(feedback),stdin);
  printf("enter student feedback:%s",feedback);
  return 0;
}*/



//READING A SINGLE CHARACTER
//A computer application asks the user to enterr the gender as a single character. use getchar() to accept onr character and putchar() to display it.
/*#include<stdio.h>
int main(){
  char gender;
  printf(" enter your gender:");
  //READ A SINGLE CHARACTER USING GETCHAR()
  gender= getchar();
  //DISPLAY THE SINGLE CHARACTER USING PUTCHAR()
  putchar(gender);
  printf("\n");
  return 0;
}*/



//ATM WITHDRAWL INFORMATION
//an atm asks the customer for their account no and withdrawal amount. accept the account number and withdrael amount and display the transaction details.
/*#include<stdio.h>
int main(){
  long long account_number;
  double withdrawal_amount;
  printf("enter your account_number:");
  scanf("%lld",&account_number);
  printf("enter your withdrawal amount:");
  scanf("%lf",&withdrawal_amount);
  printf("\n--- transaction details----\n");
  printf(" enter your account number=%lld",account_number);
  printf(" enter your withdrawal amount=%lf",withdrawal_amount);
  return 0;
}*/


//TEMPERATURE CONVERSION
/*#include <stdio.h>
int main(){
   int celcius;
   int fahrenheit;
  printf("temperature in celcius:");
  scanf("%d",&celcius);
  fahrenheit=(celcius*9/5)+32;
  printf("eneter fahrenheit temperature:%d",fahrenheit);
  return 0;
}*/







