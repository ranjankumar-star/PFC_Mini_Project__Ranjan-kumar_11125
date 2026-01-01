/* QUESTION : The aim of this project is to create a menu-driven calculator that
 can compute the square, cube, and power of numbers and display the results to the user.
*/
// Ranjan kumar
//ERP-11125


#include <stdio.h>

int main() {
    int choice, i;
    int num, power;
    long long result;
    char repeat;

    do {
        printf("\n--- Scientific Calculator ---\n");
        printf("1. Square\n");
        printf("2. Cube\n");
        printf("3. Power\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &num);
                result = num * num;
                printf("Square of %d = %lld\n", num, result);
                break;

            case 2:
                printf("Enter a number: ");
                scanf("%d", &num);
                result = num * num * num;
                printf("Cube of %d = %lld\n", num, result);
                break;

            case 3:
                printf("Enter base number: ");
                scanf("%d", &num);
                printf("Enter power: ");
                scanf("%d", &power);

                result = 1;
                for (i = 1; i <= power; i++) {
                    result = result * num;
                }

                printf("%d raised to the power %d = %lld\n", num, power, result);
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &repeat);

    } while (repeat == 'y' || repeat == 'Y');

    printf("\nThank you for using the calculator!\n");
    return 0;
}
/*OUTPUT : --- Scientific Calculator ---
1. Square
2. Cube
3. Power
Enter your choice: 1
Enter a number: 5
Square of 5 = 25

Do you want to continue? (y/n): y

--- Scientific Calculator ---
1. Square
2. Cube
3. Power
Enter your choice: 2
Enter a number: 3
Cube of 3 = 27

Do you want to continue? (y/n): y

--- Scientific Calculator ---
1. Square
2. Cube
3. Power
Enter your choice: 3
Enter base number: 2
Enter power: 5
2 raised to the power 5 = 32

Do you want to continue? (y/n): n

Thank you for using the calculator!*/