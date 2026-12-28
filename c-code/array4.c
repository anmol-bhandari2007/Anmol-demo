#include<stdio.h>
void main(){
  int a[2][2]={{2,2},{2,2}};
  int b[2][2]={{2,2},{2,2}};
  int j,i,m[2][2];
  for(i=0; i<2; i++){
    for(j=0; j<2; j++){
      m[i][j]= a[i][0]*b[0][j]+a[i][1]*b[1][j];
    }
  }
  for(i=0; i<2; i++){
    for(j=0; j<2; j++){
      printf("%d\t",m[i][j]);
}
printf("\n");
}
}