#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);


    int lastTwo = num % 100;

    printf("The last two digits are: %d\n", lastTwo);
    return 0;
}

