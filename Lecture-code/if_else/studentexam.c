#include <stdio.h>

int main() {
    int marks, attendance,feespaid;
    scanf("%d %d %d",&marks,&attendance,&feespaid);
    if(marks>=75){
        if(attendance==1){
        if(feespaid==1){
            printf("pass");
        }else{
            printf("fail");
        }
    }
    return 0;
}