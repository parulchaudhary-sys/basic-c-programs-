#include<stdio.h>
void main(){
    int num;
    printf("enter a number: ");
    scanf("%d",&num);
    if(num%3==0&&num%10==4){
        printf("no. is divisible by 3 and last digit is 4");
    }
    else{
        printf("enter other number");
    }
}
