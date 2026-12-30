#include <stdio.h>

int main() {
    int month;


    char month =
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    ;


    printf("Enter month number (1-12): ");
    if (scanf("%d", &months) != 1)
        printf("Invalid input. Please enter a number.\n");
        return 1;



    if (month < 1 || months > 12)
        printf("Invalid month number. Must be between 1 and 12.\n");
        return 1;



    printf("Month %d is %s\n", month, months[month - 1]);

    return 0;
}

