#include<stdio.h>
int check(int n, int rev);
int main() {
int n,rev=0;
printf("enter");
scanf("%d",&n);
if(n==check(n,rev)){
  printf("palindrome");
}
else{
  printf("not palindrome");
}
}
int check(int n, int rev){
  if(n==0){
    return rev;
  }
    return check(n/10,rev*10+n%10);
  }
