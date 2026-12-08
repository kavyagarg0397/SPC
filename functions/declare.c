#include <stdio.h>
int printmyname(int a,int b){
  //  printf("My name is John Doe.\n");
   // printf("%d",a-b);
return a-b;
}

int main(){
    int a,b;
    scanf("%d %d",&a,&b);
  printf("%d",printmyname(a,b));// a=int y (can be written anything )
}