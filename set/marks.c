
#include <stdio.h>

void main() {

    int a,b,c,d,e;
    float avg=0,percent=0,total=0;
    printf("Enter a marks of five subject \n");
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
    total=a+b+c+d+e;
    avg= total / 5;
    percent= (total / 500)*100;
    printf("%.2f is the total marks.\n",total);
    printf("%.2f is the average marks.\n",avg);
    printf("%.2f is the percentage.\n",percent);
   
}