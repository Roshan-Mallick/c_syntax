#include<stdio.h>

 int main () {

 int choice ;
 printf("1 = hello \n2 = Bye \n3 = exit \n");
 
 do {
 
 printf("Enter choice : ");
 
 scanf("%d",&choice);
 
 if (choice == 1) printf("Hello\n");
 else if (choice == 2) printf("Bye\n");
 else if (choice != 3) printf("Invalid choice\n");
 
 } while (choice != 3) ;
 
 printf("You have choosed 3\n");


 return 0;
 
}
