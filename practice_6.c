#include <stdio.h>
int main(){
int count = 0;
int num = 0;
printf("enter a number from 1 - 500: ");
scanf("%d", &num);

if((num < 1) || (num > 500)){
    printf("enter a valid number");
}

if(num % 2 == 0){
    printf("the number is a even number");
}
else
{
    printf("the number is an odd number\n");
    for(int i = 2; i < num; i++){
        if(num % i == 0)
            count++;
    }
    if(count == 0)
    printf("it is a prime number");
    else
    printf("it is not a prime number");
}





    return 0;
}