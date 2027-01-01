#include <stdio.h>
int main(){

    char gender;
    printf("enter 'm' 'M' for male 'f' 'F' for female: ");
    scanf("%c", &gender);

        switch(gender){
        case 'm':
          printf("male");
            break;
        case 'M':
            printf("male");
            break;
        case 'f':
            printf("feamle");
            break;
        case 'F':
            printf("female");
            break;
        default:
            printf("enter a specified letter");
        }

    return 0;
}