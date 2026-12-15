
#include <stdio.h>

void main() {

    int even_sum=0,odd_sum=0,n,r=0;
    printf("Enter a number\n");
    scanf("%d",&n);
    while(n>0){
    r=n%10;
    n=n/10;
    if(r%2==0){
        even_sum+=r;
    }
        else
        odd_sum+=r;
}
    printf("%d is the sum of all even digits\n",even_sum);
    printf("%d is the sum of all odd digits",odd_sum);
}