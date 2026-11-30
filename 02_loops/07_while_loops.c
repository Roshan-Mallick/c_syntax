#include<stdio.h>

int main () {

 int num ;
 printf("Enter Number : ");
 scanf("%d",&num);
 
 int rev = 0 , digit ;
 
 while (num != 0 ){
 
  digit = num % 10 ;
  rev = rev * 10 + digit ;
  num = num / 10 ;
 
 }
 
 printf("Reverse : %d\n", rev);


return 0 ;
 
}
