#include<stdio.h>

int main()  {
    int a;
    int b;
    int sum, sub,mul, div,rem;
    
    printf("enter first nuber;");
    scanf("%d", &a);
    
    printf("enter second number;");
    scanf("%d", &b);
    
    //Arithmetic
    sum =  a + b;
    sub  =  a - b;
    mul  =  a * b;
    div    = a / b;
    rem  = a%b;
   
   
   printf("sum =  %d\n", sum);
   printf("sub   =  %d\n", sub);
   printf("mul   =  %d\n",  mul);
   printf("div     =  %d\n",   div);
   printf("rem   =  %d\n",    rem);
   
   printf("This program is written by Rahman");
   
   return  0;
}