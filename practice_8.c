#include <stdio.h>
int main(){

int num = 0;

printf("enter a number from 1 - 7: ");
scanf("%d", &num);

if(num == 1){
    printf("monday");
}
else if(num == 2){
    printf("tuesday");
}
else if(num == 3){
    printf("wednesday");
}
else if(num == 4){
    printf("thursday");
}
else if(num == 5){
    printf("friday");
}
else if(num == 6){
    printf("sturday");
}
else if(num == 7){
    printf("sunday");
}
else{
    printf("enter a valid number =(");
}


    return 0;
}