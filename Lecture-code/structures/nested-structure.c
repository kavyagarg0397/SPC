#include <stdio.h>
#include <string.h>
struct Address{
    char city[50];
    char state[50];
    int pincode;

};
struct Medical{
    char disease[100];
    int fees;
};
struct PatientInfo{
    int id;
    char name[20];
    struct Address A1;
    struct Medical M1;
    
};
int main(){
    int n,i,amount;
    scanf("%d",&n);
    struct PatientInfo P1[n];
    for(i=0;i<n;i++){
        printf("%d %s %s %s %d %s %d\n",&P1[i].id,&P1[i].name,&P1[i].A1.city,&P1[i].A1.state,&P1[i].A1.pincode,&P1[i].M1.disease,&P1[i].M1.fees);

    }
    scanf("%d",&amount);
    for(i=0;i<n;i++){
        if(P1[1].M1.fees<amount){
        printf("%d %s %s %s %d %s %d\n",&P1[i].id,&P1[i].name,&P1[i].A1.city,&P1[i].A1.state,&P1[i].A1.pincode,&P1[i].M1.disease,&P1[i].M1.fees);
        }
    }    
}