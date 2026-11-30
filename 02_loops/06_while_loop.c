#include<stdio.h>

int main () {

int n ;
printf("Enter a Number : ");
scanf("%d",&n);

int div , rem , count = 0 ;

while (n != 0) {
   
   rem = n % 10 ;
   
   div = n / 10  ;
   
   n = div ;
      
   count++;
   
   
}

printf("%d\n",count);

return 0 ; 

}
