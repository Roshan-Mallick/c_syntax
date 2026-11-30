#include<stdio.h>

int main () {

 int num;
 printf("Enter your number : ");
 scanf("%d",&num);
 
 int temp = num ;
 
 int rev = 0 , digit ;
 
 while (num != 0) {
 
   digit = num % 10 ;
   rev = rev * 10 + digit ;
   num = num / 10 ;
   
 }

 if (temp == rev ) printf("it is palindrome \n");
 else printf("Not a palindorme! \n");


 return 0;
}
