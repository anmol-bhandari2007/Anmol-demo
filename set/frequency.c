
#include <stdio.h>
int check(int digit, int n);
 void main() {
     int digit,n,frequency=0;
     printf("Enter a digit:\n");
     scanf("%d",&digit);
     printf("Enter a number (0-9):\n");
     scanf("%d",&n);
     frequency=check(digit,n);
     printf("The frequency of %d in %d is:\t%d",n,digit,frequency);
 }
int check(int digit, int n){
    int c=0;
    if(digit==0 && n==0){
        return 1;
    }
    while(digit>0){
        int r;
        r= digit%10;
        if(r==n){
            c=c+1;
        }
        digit= digit/10;
    }
    return c;
    
}
     