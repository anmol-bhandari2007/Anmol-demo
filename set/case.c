#include<stdio.h>

void main(){
 char c;
  
  printf("Enter a character:\n");
  scanf("%s",&c);

  if(c >= 'A' && c <= 'Z'){
  printf("The character is in upper case.\n");
  }
  else if(c >= 'a' && c <= 'z'){
 printf("The character is in lower case.\n");
  }
  else if(c >= '0' && c <=  '9'){
    printf("The character is a number.\n");
  }
  else{
    printf("The character is a special character.\n");
  }

}