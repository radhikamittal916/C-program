//program to give grades to a student
#include<stdio.h>
int main(){
int marks;
printf("enter your marks(1-100)");
scanf("%d",marks);
if(marks<30){
    printf("grade is c\n");
}
else if(marks>=30 && marks<70 ){
    printf("grade is b\n");
}
else if(marks>=70 && marks<90){
    printf("grade is a");
}
else{
printf("garde is A+");
}
return 0;
}

//if else 
#include<stdio.h>
int main()
/*{
    int marks=16;
    if(marks >= 40)
    {
        printf("Pass");
    }
    else{
        printf("Fail");
    }

}*/
{
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    if(n%2==0)
    {
        printf("Even");
    }
    else
    {
        printf("Odd");
    }
}

//ladder if
#include<stdio.h>
int main()
{
    int marks;
    scanf("%d",&marks);
    if (marks >= 90)
    {
        printf("Grade A+");
    }
    else if(marks>=80)
    {
        printf("Grade A");
    }
    else if(marks>=70)
    {
        printf("Grade B");
    }
    else if(marks>=40)
    {
        printf("Grade C");
    }
    else
    {
        printf("Fail");
    } 

}

