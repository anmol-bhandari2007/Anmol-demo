#include<stdio.h>
void main(){
    char name[5][10]={{'A','P','P','L','E'},{'B','A','L','L'},
    {'C','A','T'},{'D','O','G'},{'E','L','E','P','H','A','N','T'}};
    
    for(int i=0; i<5; i++){
      for(int j=9; j>=0; j--){
        
        printf("%c",name[i][j]);
      }
    printf("\n");
}
}
//  add a number in array
// #include<stdio.h>
// void main(){
// int a[6]={1,2,3,5};

// a[3]=4;
// a[4]=5;
// a[5]=6;

// for(int i=0; i<6; i++){
// printf("%d",a[i]);
// }
// }

// to display duplicate number
// #include<stdio.h>
// void main(){
// int a[7]={1,4,2,3,3,2,4};

// for(int i=0; i<7; i++){
//   for(int j=i+1; j<7; j++){
//   if(a[i]==a[j]){
//    printf("%d",a[i]);
//    break;
// }
 

// }

// }
//  }