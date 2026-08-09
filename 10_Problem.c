#include <stdio.h>

int main(){
    int balance=10000;
    int option;
    int depo;
    int wit;
    int t,t2;
    printf("1. Check Balance. \n");
    printf("2. Deposit Money. \n");
    printf("3. Withdraw Money. \n");
    printf("4. Exit. \n\n");
    printf("Tell me which option to choose. \n");
    scanf("%d",&option);
    switch (option)
    {
    case (1):
    printf("Your Balance is :\n%d",balance);
        
        break;
        case (2):
        printf("Enter amount to be deposit:\n");
        scanf("%d",&depo);
        if (depo<=0)
        {
            printf("You have entered invalid amount.");
        }
        
        else{
            t= balance+depo;
            printf("So your total balance is:\n%d",t);
        }
        
             
        break;
    case (3):
    printf("Tell me amount to be withdraw:\n");
    scanf("%d",&wit);
    if (wit>balance)
    {
        printf("You have insufficient balance. Please work hard ");
    }
    else{
        t2=balance-wit;
         printf("So your total balance is:\n%d",(t2));
    }
        
        
        break;
    case(4):
    {
        printf("ThankYou");
        break;
    }
    default:
    printf("Please enter correct option");
    break;
    
    
    }
        
   

   

    return 0;
}