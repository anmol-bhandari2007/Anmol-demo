#include<stdio.h>
void main(){
  int a[2][2]= {{2,2},{2,2}};
  int b[2][2]={{1,2},{3,4}};
  
  for(int i=0; i<2; i++){
    for(int j=0; j<2; j++){
      printf("%d\t",a[i][j]+b[i][j]);
    }
    printf("\n");
  }
}
    