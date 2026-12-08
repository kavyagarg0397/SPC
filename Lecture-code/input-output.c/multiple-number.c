#include<stdio.h>
int main(){
    int mynumbers[10];
    for(int i=0;i<10;i++){
        printf("Enter %d value :",i+1);
        scanf("%d",&mynumbers[i]);
    }
    for(int i=0;i<10;i++){
        printf("Entered value %d \n",mynumbers[i]);
        //  enter no in [i] to get a specific value
        
    }
}