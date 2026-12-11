#include <stdio.h>
int main(){
    int n,i,j,elements[4],nextvar,counter=0;
    scanf("%d",&n);
    if(n== 6174){
        printf("0");
        return 0;
    }
    nextvar = n;
    for(i=0;i<4;i++){
        elements[i]= nextvar%10;
        nextvar = nextvar/10;
    }
    if(elements[0]==elements[1] && elements[1]==elements[2] && elements[2]==elements[3]){
        printf("-1");
        return 0;
    }
    while(n !=6174){
        for(i=0;i<4;i++){
            elements[i]= n%10;
            n = n/10;
        }
        for(i=0;i<4;i++){
            for(j=i+1;j<4;j++){
                if(elements[i]>elements[j]){
                    int swap = elements[i];
                    elements[i] = elements[j];
                    elements[j] = swap;
                }
            }
        }
        int ascending=0,descending=0;
        for(i=0;i<4;i++){
            ascending = ascending*10 + elements[i];
            descending = descending*10 + elements[3-i];
        }
        n = descending - ascending;
        counter++;
    }
    printf("%d",counter);
}