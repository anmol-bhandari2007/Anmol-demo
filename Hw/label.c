#include<stdio.h>
void main() {
int n;
 label1:

 printf("Enter a number\n");
 scanf("%d",&n);
 if(n==0){
   goto label1;
}
else{
  if(n%2==0){
    printf("Even number");
  }
  else{
    printf("Odd number");
  }
}
}