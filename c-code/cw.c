#include<stdio.h>
void area();

int main(){

area();
}
void area(){
  int r;
  float a;
  printf("Enter a radius of circle:\n");
  scanf("%d",&r);
  a= 3.14*(r*r);
  printf("Area of circle:\t%f",a);
}

