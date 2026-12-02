#include<stdio.h>
void main() {
int i,n,c=0;

printf("Enter a number between 1-10\n");
scanf("%d",&n);

for(i=1; i<=10; i++){
    if(n == i){
        break;
    }
c++;

}
printf("The loop runtime is %d",c);
}