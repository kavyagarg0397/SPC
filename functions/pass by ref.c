#include<stdio.h>
int changevalue(int a){
a=456;
}
int main(){
    int a=23;
    printf("%d",a);
    changevalue(a);
    printf("%d",a);
}