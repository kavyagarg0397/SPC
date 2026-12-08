#include <stdio.h>

int main() {
    char ordertype;
    int priority,amount;
    scanf("%c %d %d",&ordertype,&priority,&amount);
    switch (ordertype+priority)
    {
    case 'R'+0:
         if(amount >= 5000){
            printf("free Standard Delivery");
         }
         else 
         printf("Stabndard Delivery CHARGE: 100");
        break;

        case 'R'+1:
        if(amount>=3000){
            printf("Priority Delivery");
        }
        else{
            printf("Priority Delivery : 100");
        }
        break;

        case 'E'+0:
        if(amount>=2000){
            printf("Express Delivery");
        }
        else{
            printf("Express Delivery:150");
        }
         break;

         case 'E'+1:
         if(amount >=1000)
         {
            printf("Express Prioriity DElivery");
         }
         else{
            printf("Express Prioriity Delivery:200");
        }
         break;
          case 'B'+0:
          if(amount >=10000)
         {
            printf("Bulk  Discount: 10%%");
         }
         else{
            printf("Bulk Discount:50%% ");
        }
         break;
       case 'B'+1:
          if(amount >=10000)
         {
            printf("Bulk Priority Discount: 15%%");
         }
         else{
            printf("Bulk Discount:8%% ");
        }
         break;
    default:
    printf("Invalid");
        break;
    }
    return 0;
}