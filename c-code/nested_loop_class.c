#include<stdio.h>
void main(){
   int i,s,k;
   
   for(i=1; i<=4; i++)
   {
     for(s=1;s<=4-i;s++)
     {
       printf(" ");
     }
     for(k=1; k<=2*i-1; k++)
     {
      
       printf("*");
}

printf("\n");

}
}
  