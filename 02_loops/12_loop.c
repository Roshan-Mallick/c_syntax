#include<stdio.h>



}#include <stdio.h>

int main() {
    int num, i, fact;

    printf("Enter Number : ");
    scanf("%d", &num);

    // for loop
    fact = 1;
    for (i = 1; i <= num; i++) {
        fact = fact * i;
    }
    printf("Fact = %d (for loop answer)\n\n", fact);

    // while loop
    fact = 1;
    i = 1;
    while (i <= num) {
        fact = fact * i;
        i++;
    }
    printf("Fact = %d (while loop answer)\n\n", fact);

    // do-while loop
    fact = 1;
    i = 1;
    do {
        fact = fact * i;
        i++;
    } while (i <= num);
    printf("Fact = %d (do-while loop answer)\n", fact);

    return 0;
}
