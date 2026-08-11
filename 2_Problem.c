#include <stdio.h>

int main(){
    int n1,n2;
    char op;
    printf("Enter first number: ");
    scanf("%d",&n1);
    printf("Enter the second number: ");
    scanf("%d",&n2);
    printf("Enter operator: ");
    scanf(" %c",&op);

    switch (op)
    {
    case ('+'):

        printf("Output: %d",(n1+n2));
        break;
    case '-':

        printf("Output: %d",(n1-n2));
        break;
    case '*':

        printf("Output: %d",(n1*n2));
        break;
    case '/':

        if (n2==0)
        {
            printf("undefined/infinity");
        }
        else if (n1==0)
        {
            printf("Output: 0");
        }
        else{
            printf("Output: %d",(n1/n2));
        }
        
        break;
    case '%':

       if (n2==0)
        {
            printf("undefined/infinity");
        }
        else if (n1==0)
        {
            printf("Output: 0");
        }
        else{
            printf("Output: %d",(n1%n2));
        }
        
        break;

    
    default:
    printf("Error has occured, try again later");
        break;
    }
    return 0;
}