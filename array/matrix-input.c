#include <stdio.h>
int main(){

    int td[10][10],r,c,i,j;
    scanf("enter values %d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&td[i][j]);
        }
    }
printf("--------------------------");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",td[i][j]);
        }
        printf("\n");
    }
}