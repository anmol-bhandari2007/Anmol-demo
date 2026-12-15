#include<stdio.h>

void main(){
    int n,r,rev=0;

    printf("Enter a number;\n");
    scanf("%d",&n);
while(n>0){
    r=n%10;
    rev=r+(10*rev);
    n=n/10;
}
printf("The reverse number is:\t%d",rev);
}