#include<stdio.h>
 
void main(){
    int r=0,n,c,a=0;
    printf("Enter a number:\n");
    scanf("%d",&n);
    c=n;
    while (n>0) {
        r= n%10;
        a= a+(r*r*r);
        n= n/10;
    }
    if(c==a){
        printf("It is an armstrong number.\n");
    }
    else{
        printf("It is not an armstrong number.\n");
    }
}