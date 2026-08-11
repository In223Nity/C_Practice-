#include <stdio.h>

int main(){
    int option;
    printf("Enter any number from 1-7\n");
    scanf("%d",&option);
    switch (option)
    {
    case(1):
        printf("Its monday,my friend");
        break;
        case(2):
        printf("Its Tuesday,my friend");
        break;
        case(3):
        printf("Its Wednesday,my friend");
        break;
        case(4):
        printf("Its Thursday,my friend");
        break;
        case(5):
        printf("Its Friday,my friend");
        break;
        case(6):
        printf("Its Saturday,my friend");
        break;
        case(7):
        printf("Its Sunday,my friend");
        break;

    
    
    default:
    printf("You have entered wrong number.");
        break;
    }
    return 0;
}