#include<stdio.h>

int main(){
    int a,b ,c,temp;

    printf("Enter first number:");
    scanf("%d",&a);

    printf("Enter second number:");
    scanf("%d",&b);

    printf("\n Before swapping:\n");
    printf("a=%d\n",a);
    printf("b=%d\n",b);

    a=b;
    b=c;
    temp=a;

     printf("\n after swapping:\n");
    printf("a=%d\n",a);
    printf("b=%d\n",c);
}
