#include<stdio.h>
void main(){
  int a[3][3]={{1,0,0},{0,1,0},{0,0,1}};
  int b[3][3]={{1,2,3},{4,5,6},{7,8,9}};
  int j,i,k,m[3][3];
  for(i=0; i<3; i++){
    for(j=0; j<3; j++){
        
      m[i][j]=a[i][0]*b[0][j]+a[i][1]*b[1][j]+a[i][2]*b[2][j];
    }
  }

  for(i=0; i<3; i++){
    for(j=0; j<3; j++){
    
      printf("%d\t",m[i][j]);
}
printf("\n");

  }
}
// #include<stdio.h>
// void main(){
//   int a[3][3]={{1,2,3},{4,5,6},{7,8,9}};
//   int b[3][3]={{1,0,0},{0,1,0},{0,0,1}};
//   int j,i,k,m[3][3];
//   for(i=0; i<3; i++){
//     for(j=0; j<3; j++){
//       m[i][j]=0;
//       for(k=0; k<3; k++){
//       m[i][j]+=a[i][k]*b[k][j];
//     }
//   }
// } 
//   for(i=0; i<3; i++){
//     for(j=0; j<3; j++){
    
//       printf("%d\t",m[i][j]);
// }
// printf("\n");

//   }
// }