#include <stdio.h>
int main(){

    int number = 0;
    int numbercopy = 0;
    int numreverse = 0;
    int numstore = 0;

    printf("enter a number: ");
    scanf("%d",&number);
    numbercopy = number;
while(number>0){

    numstore = number%10;
    number = number/10;
    numreverse = (numreverse*10)+numstore;
}
if(numbercopy==numreverse){
    printf("yes");
}
else
    printf("no");


}