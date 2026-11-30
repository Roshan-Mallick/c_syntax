#include<stdio.h>

int main () {

  int num;
 
 do {
   
   printf("Enter number : ");
   scanf("%d",&num);
   
 
 } while (num % 2 != 0);
 
 printf("you have entered an even number \n");


 return 0;
}
