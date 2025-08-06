#include <stdio.h>
int main (){
 int n ;
 printf("enter the number of elements : ");
 scanf("%d",&n);
 
 int arr[n];
 printf("enter %d elements :\n",n);
 for (int i =0;i<n;i++){
    scanf("%d",&arr[i]);
 }
 printf("Array elements printed in reverse order:\n");
 for (int i =n-1;i>=0;i--){
    printf("%d",arr[i]);
 }
 return 0;
 }

