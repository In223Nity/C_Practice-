#include <stdio.h>

int main(){
    float cp,sp, res;
    printf("Enter the Cost price :\n");
    scanf("%f",&cp);
    printf("Enter the Selling price :\n");
    scanf("%f",&sp);
    if (cp>sp)
    {
        printf("Loss = %.1f\n",(cp-sp));
        printf("Loss percentage = %.1f\n",(((cp-sp)/cp)*100));
    }
    else if (sp>cp)
    {
        printf("Profit = %.1f\n",(sp-cp));
        printf("Profit percentage = %.1f\n",(((sp-cp)/cp)*100));
    }
    else{
        printf("Neither profit nor loss");
    }
    
    


    return 0;
}