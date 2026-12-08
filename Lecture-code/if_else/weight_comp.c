#include <stdio.h>
#include <stdlib.h>
int main() {
    int X,Y;
    scanf("%d %d",&X,&Y);
    if (abs( X-100)>abs(Y-100))
    {
        printf("%d is closer to 100",Y);
    }
    else if(abs( X-100)<abs(Y-100))
    {
        printf("%d is closer to 100",X);
    }
    else
    {
        printf(" both are equal");
    }
    return 0;
}