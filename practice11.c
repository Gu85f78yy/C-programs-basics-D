#include <stdio.h>
int main(){

char character;

    printf("enter a character: ");
    scanf("%c", &character);

    printf("%d\n", character);

         int x = (int)character;
    
            switch(character % 2){
                case 0:
                    printf("ASCII value is even");
                    break;
                default:
                    printf("ASCII value is odd");
            }
 
    return 0;
}