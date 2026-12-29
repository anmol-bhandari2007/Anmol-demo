#include<stdio.h>
void main(){
   int sum(int a[]);
   int a[]={1,2,3,4,5,6,7,8,9,10};
   
   printf("%d",sum(a));
}
int sum(int a[]){
int i,total=0;

for(i=0; i<10; i++){
total+=a[i];
}
return total;

}