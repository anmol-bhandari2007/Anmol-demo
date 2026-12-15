#include<stdio.h>

void main(){
  int j,i;
  
  for(j=1; j<=10; j++){
    int m=0;
    for(i=1; i<=10; i++){
      m=j*i;
      printf("%d*%d=%d\n",j,i,m);
      
    }
    printf("\n");
  }
}
      