
#include <stdio.h>

int main() {
    int choice, i = 0, j;
    float expense[100], total = 0;

    do {
        printf("\n===== STUDENT EXPENSE TRACKER =====\n");
        printf("1. Add Expense\n");
        printf("2. View Expenses\n");
        printf("3. View Total Expenses\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (i < 100) {
                    printf("Enter expense amount: ");
                    scanf("%f", &expense[i]);
                    total += expense[i];
                    i++;
                    printf("Expense added successfully!\n");
                } else {
                    printf("Expense limit reached!\n");
                }
                break;

            case 2:
                printf("\nYour Expenses:\n");
                for (j = 0; j < i; j++) {
                    printf("%d. Rs. %.2f\n", j + 1, expense[j]);
                }
                break;

            case 3:
                printf("Total Expenses: Rs. %.2f\n", total);
                break;

            case 4:
                printf("Thank you for using the tracker!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}
