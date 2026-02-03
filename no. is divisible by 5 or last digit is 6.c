#include<stdio.h>
void main(){
    int num;
    printf("enter a number: ");
    scanf("%d",&num);
    if(num%5==0||num%10==6){
        printf("no. is divisible by 5 or last digit is 6");
    }
    else{
        printf("no. is not divisible by 5 or last digit is not 6");
    }
}