#include<stdio.h>
void main(){
int a[5]={5,3,1,6,8};
int outer,inner,temp;

for(outer=0; outer<5; outer++){
  for(inner=outer+1; inner<5; inner++){
    if(a[inner]<a[outer]){
    temp= a[inner];
    a[inner]=a[outer];
    a[outer]=temp;
    }
  }
}
for(outer=0; outer<5; outer++){
  printf("%d",a[outer]);
}
}
