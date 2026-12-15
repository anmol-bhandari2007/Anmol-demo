
#include <stdio.h>

void main() {

    int n;
    printf("Enter a year\n");
    scanf("%d",&n);
    if(n%4==0){
        printf("%d is the leap year",n);
    }
    else
        printf("%d is not leap year",n);

}