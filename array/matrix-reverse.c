#include <stdio.h>
int main(){

    /*// for 1d mat

    int first[10],n,i,temp;

    scanf("%d",&n);

    for(i=0;i<n;i++){
        
        scanf("%d",&first[i]);
        
    }

    printf("\n----------------\n");

    for(i=0;i<n;i++){
        
        printf("%d ",first[i]);
        
    }
    printf("\n----------------\n");

    for(i=0;i<n/2;i++){
        temp = first[i];
        first[i] = first[n-i-1];
        first[n-1-i] = temp;
    }

    printf("\n----------------\n");

    for(i=0;i<n;i++){
        
        printf("%d ",first[i]);
    }*/

    //for 2d


    int r,c,i,j,k,r1,c1,r2,c2,temp;
    scanf("%d %d",&r,&c);
    int first[r][c];
    printf("\n----------------\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d ",&first[i][j]);
        }
    }
    printf("\n----------------\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }

    printf("\n----------------\n");
    int total = r*c;
    for(k=0;k=(total)/2;k++){
        r1=k/c;
        c1=k%c;
        r2=(total-1-k)/c;
        c2=(total-1-k)%c;
        temp=first[r1][c1];
        first[r1][c1]=first[r2][c2];
        first[r2][c2]=temp;
    }
    printf("\n----------------\n");
    
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
    printf("\n----------------\n");


}