#include<stdio.h>
int main(){
    char mysentence[100];
    printf("Enter your name : ");
    //scanf("%s",&mysentence);
    scanf("%[^\n]",&mysentence);
    // use it for mutliple words
    // scanf("%5[^\n]",&mysentence); for limited words
    printf("my name is : %s", mysentence);
    return 0;
}