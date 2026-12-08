#include <stdio.h>

int main() {
    int age;
    char citizenship;
    scanf("%d %c",&age,&citizenship);
        if(age>=18)
    {
        if(citizenship =='y'|| citizenship =='Y')
        //if(citizenship=='indian'||citizenship=='Indian'||citizenship=='INDIAN')
        {
       printf("Eligible to vote") ;
        }
       else
       {
       printf("Not citizen to vote");
       }
    
}
    else{
    printf("NOT ELIGIBLE");
    }
    return 0;
}