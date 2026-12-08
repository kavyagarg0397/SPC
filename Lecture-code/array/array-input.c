#include <stdio.h>
int main(){
    int array[5];
    int a,i;
    for(i=0 ; i<5 ; i++){
        printf("enter : ");
        scanf("%d",&a);
        array[i]=a;
        
    }
    for(int j=0 ; j<5;j++){
        printf("%d",array[j]);
    }
}