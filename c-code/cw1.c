#include<stdio.h>
void change();

int main(){
change();
}
void change(){
  int cel;
  float f=0;
  printf("Enter a celsius:\n");
  scanf("%d",&cel);
  f=9/5*(cel)+32;
  printf("%f is in fahrenheit",f);
}

