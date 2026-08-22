#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){ int my_randm,user_randm=0,attempt=0;
    srand(time(NULL));
    my_randm=(rand()%100)+1;
    printf("Welcome,to the Number Guessing Game.\n");
    printf("Guess any number between 1 to 100.\n");
    while (my_randm!=user_randm)
    {        
        scanf("%d",&user_randm);
        attempt++;
        if (user_randm>my_randm)
        {
            if (user_randm-my_randm>30)
        {
            printf("Way too high! Try a much smaller number.\n");
            
        }
        else if (user_randm-my_randm>15)
        {
         printf("Too high! Try a smaller number.\n");
            
        }
        else if (user_randm-my_randm>10)
        {
            printf("A little too high. Try a slightly smaller number.\n");
        }
        else if (user_randm-my_randm>5)
        {
            printf("You're getting close! Try a slightly smaller number.\n");
        }
        else{printf("Very close, but your guess is still too high!\n");}
            
        }
        else if (user_randm<my_randm)
        {
         if (my_randm-user_randm>30)
        {
            printf("Way too low! Try a much higher number.\n");
            
        }
        else if (my_randm-user_randm>15)
        {
         printf("Too low! Try a higher number.\n");
            
        }
        else if (my_randm-user_randm>10)
        {
            printf("A little too low. Try a slightly higher number.\n");
        }
        else if (my_randm-user_randm>5)
        {
            printf("You're getting close! Try a slightly higher number.\n");
        }
        else{printf("Very close, but your guess is still too low!\n");}
            
        }
         
               
    }
    printf("Congratulations %d is the correct answer.\n",my_randm);
    printf("Total Attempts taken for guessing the number are %d",attempt);
 
    
    return 0;
}