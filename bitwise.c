//set bit count
#include <stdio.h>
int main(){
    int n,count=0;
    scanf("%d",&n);
    while(n>0){
        count = count +(n&1);
        n=n>>1;
     }
     printf("%d",count);

}

#include<stdio.h>
int main()
{
    printf("%d\n",5&3);//and operator
    printf("%d\n",5|3);//or operator
    printf("%d\n",5^3);//xor operator
    printf("%d\n",5<<1);//leftshift
    printf("%d\n",5>>1);//rightshift
    return 0;
}

#include<stdio.h>
int main(){
    int n,count=0;
    scanf("%d",&n);
    while(n>0)
    {
        count = count + (n&1);
        n = n>>1;
    }
    printf("%d",count);
}