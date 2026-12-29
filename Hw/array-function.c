#include<stdio.h>
void rev(char a[5][10]);

int main(){
    
   char a[5][10]={{'A','P','P','L','E'},{'B','A','L','L'},
    {'C','A','T'},{'D','O','G'},{'E','L','E','P','H','A','N','T'}};
    rev(a);
  
}
void rev(char a[5][10]){
  
   int i,j;                                                      
    for(int i=0; i<5; i++){
      for(int j=9; j>=0; j--){
        
        printf("%c",a[i][j]);
      }
    printf("\n");
}
}
