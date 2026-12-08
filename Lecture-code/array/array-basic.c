#include <stdio.h>
int main(){
    int myarray1[]={4,5,6,7,8};
    printf("%d\n",myarray1[2]);
    myarray1[2]=54;
    printf("%d\n",myarray1[2]);
    for(int i=0 ; i<5 ; i++){
        printf("%d\n",myarray1[i]);
    }
    printf("%lld\n",sizeof(myarray1[0]));
    printf("%lld\n",sizeof(myarray1));
    









}