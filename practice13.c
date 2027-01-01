#include <stdio.h> 
int main(){

    char ch;

        printf("enter a character: ");
        scanf("%c", &ch);

    if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')){
        printf("the entered character is an alphabet\n");

        switch(ch){
            case 'A':
            printf("the enter character is a vovel");
            break;
            case 'a':
            printf("the enter character is a vovel");
            break;
            case 'E':
            printf("the enter character is a vovel");
            break;
            case 'e':
            printf("the enter character is a vovel");
            break;
            case 'I':
            printf("the enter character is a vovel");
            break;
            case 'i':
            printf("the enter character is a vovel");
            break;
            case 'O':
            printf("the enter character is a vovel");
            break;
            case 'o':
            printf("the enter character is a vovel");
            break;
            case 'U':
            printf("the enter character is a vovel");
            break;
            case 'u':
            printf("the enter character is a vovel");
            break;

        default:
            printf("its a consonant");
        }
    }
        else
        printf("its not a alphabet");

    return 0;
}