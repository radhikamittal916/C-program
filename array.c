/*#include<stdio.h>
int main(){
    int myarray[5];
    int myarray1[]={45,23,12,13,12};
    printf("%d",myarray[1]);
    myarray1[1]=154;
      printf("%d",myarray[1]);
    }*/

//repeat array value
/*#include<stdio.h>
int main(){
    int myarray[5];
    int myarray1[]={45,23,12,13,12};
    printf("%d",myarray[1]);
    myarray1[1]=154;
      printf("%d",myarray[1]);
      for(int i=0;i<5;i++){
        printf("%d",myarray1[i]);
      }
    }*/


    /*#include<stdio.h>
int main(){
    int myarray[5];
    int myarray1[]={45,23,12,13,12,79,48};
    printf("%d",myarray[1]);
    myarray1[1]=154;
      printf("%d",myarray[1]);
      for(int i=0;i<7;i++){
        printf("%d",myarray1[i]);
      }
      printf("%d\n",sizeof(myarray1[0]));
      printf("%d\n",sizeof(myarray1));
      int length = sizeof(myarray1)/sizeof(myarray1[0]);
      printf("\n %d",length);
    }*/

    /*#include <stdio.h>
    int main(){
        int myarray[10];
        for(int i=0;i<10;i++){
            scanf("%d",&myarray[i]);

        }
        for(int i=0;i<10;i++){
            printf("%d",myarray[i]);
        }

    }*/

   /*#include <stdio.h>
    int main(){
      int myaaray[100],n,sum=0;
      scanf("%d",&n);
      for(int i=0;i<n;i++){
        scanf("%d",&myaaray[i]);
      }
      for(int i=0;i<n;i++){
        printf("%d",myaaray[i]);
        sum = sum + myaaray[i];
      }
      printf("%d",sum);
    }*/


    //max
    /*#include <stdio.h>
    int main(){
      int myaaray[100],n,sum=0,max=0;
      scanf("%d",&n);
      for(int i=0;i<n;i++){
        scanf("%d",&myaaray[i]);
      }
      for(int i=0;i<n;i++){
        printf("%d",myaaray[i]);
        sum = sum + myaaray[i];
        if(max< myaaray[i]){
          max = myaaray[i];
        }
      }
      printf("%d",sum);
      printf("%d",max);
    }*/

    /*#include <stdio.h>
    int main(){
      int myarray[100],n,sum=0,min=0;
      scanf("%d",&n);
      for(int i=0;i<n;i++){
        scanf("%d",&myarray[i]);
      }
      for(int i=0;i<n;i++){
        printf("%d",myarray[i]);
        sum = sum + myarray[i];
        if(min > myarray[i]){
          min = myarray[i];
        }
      }
      printf("%d",sum);
      printf("%d",min);
    }*/

    //insert element 
    /*#include <stdio.h>
    int main(){
      int myaaray[100],n,sum=0,max=0,newelement,position;
      scanf("%d",&n);
      for(int i=0;i<n;i++){
        scanf("%d",&myaaray[i]);
      }
      printf("\n=============\n");
      scanf("%d %d",&newelement,&position);
      printf("\n=============\n");
      for(int j=n;j>=position;j--){
        myaaray[j]=myaaray[j-1];
      }
      myaaray[2]=newelement;
      printf("\n=============\n");
      for(int i=0;i<=n;i++){
        printf("%d ",myaaray[i]);
      }
    }
*/
    /*#include <stdio.h>
    int main(){
      int x[]= {31,3,5,67,28,7},temp;
      int length=sizeof(x)/sizeof(x[0]);
      printf("\n===========\n");
      for(int i=0;i<length;i++){
        printf("%d",x[i]);
      }
      printf("\n===========\n");
      for(int i=0;i<length;i++){
        if(x[i]<x[i+1]){
          temp=x[i];
          x[i]=x[i+1];
          x[i+1]=temp;

        }

      }
      printf("\n===========\n");
      for(int i=0;i<length;i++){
         printf("%d",x[i]);
        }
      }*/


      /*#include <stdio.h>
    int main(){
      int x[]= {31,3,5,67,28,7},temp;
      int length=sizeof(x)/sizeof(x[0]);
      printf("\n===========\n");
      for(int i=0;i<length;i++){
        printf("%d",x[i]);
      }
      printf("\n===========\n");
      for(int i=0;i<length;i++){
        for(int j=0;j<length;j++){
          if(x[i]>x[j]){
            temp = x[i];
            x[i] = x[j];
            x[j] = temp;
        }
        
        }

      }
      printf("\n===========\n");
      for(int i=0;i<length;i++){
         printf("%d",x[i]);
        }
      }*/


   /* #include<stdio.h>
int main()
{

    int n,i,j,temp;
    scanf("%d",&n);
    char myarray[n];
    printf("\n=====================\n");
    for(i=0;i<n;i++){
        scanf(" %c",&myarray[i]);
    }
    printf("\n=====================\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++){
            if (myarray[i]>myarray[j]){
                temp = myarray[i];
                myarray[i]=myarray[j];
                myarray[j]=temp;
            }
        }
    }
    printf("\n=====================\n");
    for(i=0;i<n;i++){
        printf("%c ",myarray[i]);
    }
    printf("highest is %c",myarray[0]);
    printf("lowest is %c",myarray[n-1]);
  }*/
  

  //2 row and 3 coumn
  /*#include <stdio.h>
  int main(){
    int oned[5]={12,13,14,15,16};
    int twod[2][3]={{11,12,13},
                    {22,23,24}
                    };
  printf("%d",twod[1][2]);
  for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
      printf("[%d,%d][%d]",i,j,twod[i][j]);
    }
    printf("\n");
  }
  }*/

 /* #include <stdio.h>
  int main(){
    int twoD[10][10],r,c,i,j;
    scanf("%d %d",&r,&c );
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        scanf("%d",&twoD[i][j]);
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d",twoD[i][j]);
      }
      printf("\n");

    }


  }*/

 /* #include <stdio.h>
  int main(){
    int a1[10][10],a2[10][10],a3[10][10],r,c,i,j;
    scanf("%d %d",&r,&c );
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        scanf("%d",&twoD[i][j]);
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d",twoD[i][j]);
      }
      printf("\n");

    }
    /*

    
  }
  //transpose of array
/*#include <stdio.h>
  int main(){
    int twoD[10][10],r,c,i,j,trans[10][10];
    scanf("%d %d",&r,&c);
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        scanf("%d",&twoD[i][j]);
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",twoD[i][j]);
          }
          printf("\n");
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        trans[j][i]=twoD[i][j];
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",trans[i][j]);
          }
          printf("\n");
    }


  }*/


  /*#include <stdio.h>
  int main(){
    int twoD[10][10],r,c,i,j,trans[10][10],temp;
    scanf("%d %d",&r,&c);
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        scanf("%d",&twoD[i][j]);
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",twoD[i][j]);
          }
          printf("\n");
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=i+1;j<c;j++){
        temp=twoD[i][j];
        twoD[i][j]=twoD[j][i];
        twoD[j][i]=temp;
        
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",twoD[i][j]);
          }
          printf("\n");
    }*/


/*#include <stdio.h>
  int main(){
    int twoD[10][10],r,c,i,j,trans[10][10],temp;
    scanf("%d %d",&r,&c);
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        scanf("%d",&twoD[i][j]);
      }
    }
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        printf("%d ",twoD[i][j]);
          }
          printf("\n");
    };
    int max=0;
    printf("\n================\n");
    for(i=0;i<r;i++){
      for(j=i+1;j<c;j++){
        if(twoD[i][j]>max)
        {
            max=twoD[i][j];
        }
      }
    }
    printf("%d",max);
  }*/
  
 /* #include <stdio.h>
  int main(){
    int first[10][10],second[10][10],r,c,i,j;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
         scanf("%d",&first[i][j]);

      }
    }
     for(i=0;i<r;i++){
      for(j=0;j<c;j++){
         scanf("%d",&second[i][j]);

      }
    }
     for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        if(first[i][j]!=second[i][j]){
          flag=1;
          break;

        }
         
      }
    }
    if(flag ==1){
      printf("Matrices are Not Identical");
    }else{
      printf("Matrices are Identical");
    }
    return 0;
   }*/

   /*#include <stdio.h>
   int main(){
    int first[10][10],r,c,i,j,count;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
      for(j=0;j<c;j++){
        scanf("%d",&first[i][j]);
        if(first[i][j]==0){
          count++;
        }
      }
    }
    printf("Zero Elements = %d\n",count);
    printf("Total Elements = %d\n",r*c);
    if(count >(r*c)/2){
      printf("Sparse Matrix");
    }else{
      printf("not a square matrix");
    }
    return 0;

   }
*/
  /*#include<stdio.h>
int main()
{
    int first[10][10],n,i,j,psum=0,ssum=0,tsum;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&first[i][j]);
        }
        for(i=0;i<n;i++){
            psum+=psum+first[i][j];
            ssum+=first[i][j];
        }
        tsum=psum+ssum;
        if(n%2!=0){
            tsum=tsum-first[n/2][n/2];
        }
        printf("Primary Diagonal Sum = %d\n",psum);
        printf("secondary Diagonal Sum = %d\n",ssum);
         printf("Total Diagonal Sum = %d\n",tsum);



    }
}*/
//rotate-one dimensional array
/* #include<stdio.h>
 int main()
 {
  int n,i,temp;
  scanf("%d",&n);
  printf("\n============================\n");
  int first[n];
  for(i=0;i<n;i++){
    scanf("%d",&first[i]);
  }
  printf("\n============================\n");
  for(i=0;i<n;i++){
    printf("%d ",first[i]);
  }
  printf("\n============================\n");
  for(i=0;i<n/2;i++){
    temp = first[i];
    first[i] = first[n-1-i];
    first[n-1-i]=temp;
  }
  printf("\n============================\n");
  for(i=0;i<n;i++){
    printf("%d ",first[i]);
  }
  printf("\n============================\n");

 }*/
 
 /*#include <stdio.h>
int main(){
    int r,c,i,j,temp,r1,r2,c1,c2,k;
    scanf("%d %d",&r,&c);
    int first[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
        
    }
    printf("\n===============\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
    printf("\n===============\n");
    int total=r*c;
    for(k=0;k<(r*c)/2;k++){
        r1=k/c;
        c1=k%c;
        r2=(total-1-k)/c;
        c2=(total-1-k)%c;
        printf("%d %d %d %d\n",r1,c1,r2,c2);
        temp=first[r1][c1];
        first[r1][c1]=first[r2][c2];
        first[r2][c2]=temp;
    }
    printf("\n===============\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
}*/