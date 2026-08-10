#include <stdio.h>

int main(){
    int value;
    printf("Enter desired value:\n");
    scanf("%d",&value);
    if(value>0&&value%2==0){
        printf("Input:%d\npostive\neven",value);

    }
    else if(value>0&&value%2!=0){
        printf("Input:%d\npostive\nodd",value);
    }
    else if (value<0&&value%2==0)
    {
        printf("Input:%d\nnegative\neven",value);
    }
    else if (value<0&&value%2!=0)
    {
        printf("Input:%d\nnegative\nodd",value);
    }
    else{
        printf("Input:%d\nNeither  positive or negative",value);
    }
    return 0;
}