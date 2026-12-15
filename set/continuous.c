
#include <stdio.h>

 int main() {
    int n,c=0;
     float avg=0,sum=0;
    label1:
    printf("Enter a number:\n");
    scanf("%d",&n);
    
    if(n!=0){
     c++;
     sum+=n;
     avg= sum / c;
     goto label1;
    }
    else{
     printf("%.2f is the sum of positive number.\n",sum);
     printf("%.2f is the average of positive number.\n",avg);
 }
 }
     