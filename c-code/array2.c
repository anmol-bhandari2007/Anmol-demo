#include<stdio.h>
void main(){
  int a[3][3]= {{1,1,1},{1,1,1},{1,1,1}};
  int b[3][3]={{0,1,2},{3,4,5},{6,7,8}};
  
  for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
      printf("%d\t",a[i][j]+b[i][j]);
    }
    printf("\n");
  }
}
    