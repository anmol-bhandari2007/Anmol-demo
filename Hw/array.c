#include<stdio.h>

void main(){
  int loop,sum=0,n;
  printf("Enter how many elements:\n");
  scanf("%d",&n);
  int num[n];
  for(loop=0; loop<n; loop++){
  printf("Enter number of element:\n",loop+1);
  scanf("%d",&num[loop]);
  }
  for(loop=0; loop<n; loop++){
    sum+=num[loop];
  }
  printf("%d is the sum.",sum);
}