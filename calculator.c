#include <stdio.h>
int main(){
    int choice;
    int num1,num2;
    while(1){
        printf("Console Calculator\n");
        printf("1.Addition (+)\n");
        printf("2.Subtraction (-)\n");
        printf("3.Multiplication (*)\n");
        printf("4.Division (/)\n");
        printf("5.Modulus (%%)\n");
        printf("6.Exit\n");
        printf("Choose an operation: ");
        scanf("%d", &choice);
        if (choice == 6) {
            printf("Exiting calculator\n");
            break;
        }
        if (choice <1 ||choice > 6) {
            printf("Invalid choice. Try again.\n");
            continue;
        }
        printf("Enter first number: ");
        scanf("%d", &num1);
        printf("Enter second number: ");
        scanf("%d", &num2);
        switch (choice) {
            case 1:
                printf("Result = %d\n", num1 + num2);
                break;
            case 2:
                printf("Result = %d\n", num1 - num2);
                break;
            case 3:
                printf("Result = %d\n", num1 * num2);
                break;
            case 4:
                if (num2 == 0)
                    printf("Error: Division by zero!\n");
                else
                    printf("Result = %d\n", num1 / num2);
                break;
            case 5:
                printf("Result = %d\n", num1 % num2);
                break;
        }
    }
    return 0;
}
