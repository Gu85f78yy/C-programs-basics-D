#include <stdio.h>
int main(){

    int num1 = 0;
    int num2 = 0;

        printf("enter the first number b/w (2 - 9): ");
        scanf("%d", &num1);

        printf("enter the second number b/w (2 - 9): ");
        scanf("%d", &num2);

    if(num1 < 2 || num1 > 9 || num2 < 2 || num2 > 9){
        printf("enter a valid number b/w (2 - 9); ");
        return 0;
    }
for(int i = 2; i <= 100; i++){
    if(i % num1 == 0 && i % num2 == 0){
        printf("%d ", i);
    }
}



    return 0;
}