#include<stdio.h>
void loop(int n);

void main(){
  int n=1;
   loop(n);
}
void loop(int n){
if(n<=100){
printf("%d\n",n);
loop(n+1);
}
}

// #include<stdio.h>
//  int fact(int n);
// void main(){
//   int n;
//   printf("Enter a number\n");
//   scanf("%d",&n);
//   printf("%d",fact(n));
// }
// int fact(int n){
//   if(n==1){
//     return 1;
// }
// else{
// return(n*fact(n-1));
// }
// }

