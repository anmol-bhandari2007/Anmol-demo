#include<stdio.h>
void main(){
   int j,s,i,k;
   
   for(j=1; j<=4; j++){
     for(s=1;s<=4-j;s++)
     {
       printf(" ");
     }
     for(i=1; i<=j; i++)
     {
      
       printf("%d",i);
     }
     for(k=1; k<j; k++){
        printf("%d",k);
     }

     printf("\n");
      
}
}
  