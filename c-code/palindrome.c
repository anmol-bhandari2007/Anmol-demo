#include<stdio.h>

void main(){
    int n,a,r,rev=0;

    printf("Enter a number;\n");
    scanf("%d",&n);
    a=n;
while(n>0){
    r=n%10;
    rev=(rev*10)+r;
    n=n/10;
}
if(a==rev){
printf("It is palindrome");
}
else{
  printf("It is not palindrome");
}
}

// #include<stdio.h>

// void main(){
//     int i,p=0;

//     for(i=1; i<=10; i++){
//       p=i*10;
      
//       printf("10*%d= %d\n",i,p);
// }
// }