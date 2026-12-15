#include<stdio.h>

void main(){
    int s,r,h=0,m=0;
  printf("Enter a time in second:\n");
  scanf("%d",&s);

  h= s / 3600;
  r= s % 3600;
  m= r / 60;
  s= r % 60;
  printf("%d hr:%d min:%d sec ",h,m,s);
}


  