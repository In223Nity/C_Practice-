#include <stdio.h>

int main(){
    int a,b,c;
    printf("Enter first number: ");
    scanf("%d",&a);
    printf("Enter Second number: ");
    scanf("%d",&b);
    printf("Enter third number: ");
    scanf("%d",&c);
    if (a>b&&a>c)
    {
        printf("Output: %d is the largest number",a);
    }
    else if (a==b&&a>c&&b>c)
    {
        printf("Output: %d is the largest number",a);
    }
    else if (a==c&&a>b&&c>b)
    {
        printf("Output: %d is the largest number",a);
    }
       
    else if (b>a&&b>c)
    {
        printf("Output: %d is the largest number",b);
    }
    else if (b==c&&b>a&&c>a)
    {
        printf("Output: %d is the largest number",b);
    }
    else if (c>b&&c>a)
    {
        printf("Output: %d is the largest number",c);
    }
    else if (a==b&&b==c)
    {
        printf("Output: %d is the largest number",a);
    }
    

    return 0;
}