#include<stdio.h>
 
void main(){
  int loop,n,largest=0;
printf("Enter how many numbers:\n");
scanf("%d",&n);
int a[n];
for(loop=0; loop<n; loop++){
printf("Enter numbers:\n");
scanf("%d",&a[loop]);
}
for(loop=0; loop<n; loop++){
  if(a[0]<a[loop]){
    largest= a[loop];
  }
}
printf("%d is the largest number.\n",largest);
}
