#include <stdio.h>
int main(){
    int row,coloum;
    for(row=0;row<5;row++)
    {
        for(coloum=0; coloum<=row; coloum++)
        {
            printf("*");
        }
        printf("\n");

    }
} 
