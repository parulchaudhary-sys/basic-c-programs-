// #include<stdio.h>
// void main(){
//     int english,maths,science,total;
//     float percentage;
//     printf("enter the marks of english ");
//     scanf("%d",&english);
//     printf("enter the marks of maths ");
//     scanf("%d",&maths);
//     printf("enter the marks of science ");
//     scanf("%d",&science);
//     total=maths+science+english;
//     percentage=(total*100)/300;
//     printf("%f",percentage);

// }
// -----------------------------------------------------
// #include<stdio.h>
// void main(){
//     float length,breadth,area,perimeter;
//     printf("enter the length of rectangle ");
//     scanf("%f",&length);
//     printf("enter the breadth of rectangle ");
//     scanf("%f",&breadth);
//     area=length*breadth;
//     perimeter=2*(length+breadth);
//     printf("area of rectangle %f",area);
//     printf("perimeter of rectangle %f",perimeter);
// }
//----------------------------------------------------------
// #include<stdio.h>
// void main(){
//     float principle,roi,time,interest;
//     printf("principle value ");
//     scanf("%f",&principle);
//     printf("roi value ");
//     scanf("%f",&roi);
//     printf("time duration ");
//     scanf("%f",&time);
//     interest=(principle*roi*time)/100;
//     printf("simple interest is %f",interest);
// }
// -------------------------------------------------
// #include<stdio.h>
// void main(){
//     int num1,num2,div;
//     printf("enter the numerator value ");
//     scanf("%d",&num1);
//     printf("enter the denomenator ");
//     scanf("%d",&num2);
//     div=num1/num2;
//     printf("answer is %d",div);
// }
// ----------------------------------------------
#include<stdio.h>
void main(){
    float BS,DA,HRA,GS;
    printf("enter the basic salary ");
    scanf("%f",&BS);
    DA=BS*(50/100);
    HRA=BS*(35/100);
    GS=BS+DA+HRA;
    printf("gross salary is %f",GS);

}
// div float number from another
// calculate the compound interest and the amount payable when principal,roi,and time are enterd through keyboard