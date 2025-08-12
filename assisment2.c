#include <stdio.h>

void menu() {
    printf("\n==================== MENU ====================");
    printf("\nItem No.\tItem Name\t\tPrice");
    printf("\n1.\t\tSandwich\t\t80 Rs");
    printf("\n2.\t\tFrench Fries\t\t60 Rs");
    printf("\n3.\t\tCold Coffee\t\t100 Rs");
    printf("\n4.\t\tMilkshake\t\t120 Rs");
    printf("\n5.\t\tIce Cream\t\t50 Rs");
    printf("\n==============================================\n");
}

int main() {
    int choice, quantity, amount, totalBill = 0;
    char more;

    do {
        menu();
        printf("\nEnter your choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("\nYou selected Sandwich");
                printf("\nEnter quantity: ");
                scanf("%d", &quantity);
                amount = quantity * 80;
                printf("Amount = %d Rs\n", amount);
                totalBill += amount;
                break;

            case 2:
                printf("\nYou selected French Fries");
                printf("\nEnter quantity: ");
                scanf("%d", &quantity);
                amount = quantity * 60;
                printf("Amount = %d Rs\n", amount);
                totalBill += amount;
                break;

            case 3:
                printf("\nYou selected Cold Coffee");
                printf("\nEnter quantity: ");
                scanf("%d", &quantity);
                amount = quantity * 100;
                printf("Amount = %d Rs\n", amount);
                totalBill += amount;
                break;

            case 4:
                printf("\nYou selected Milkshake");
                printf("\nEnter quantity: ");
                scanf("%d", &quantity);
                amount = quantity * 120;
                printf("Amount = %d Rs\n", amount);
                totalBill += amount;
                break;

            case 5:
                printf("\nYou selected Ice Cream");
                printf("\nEnter quantity: ");
                scanf("%d", &quantity);
                amount = quantity * 50;
                printf("Amount = %d Rs\n", amount);
                totalBill += amount;
                break;

            default:
                printf("\nInvalid choice!\n");
        }

        printf("\nDo you want to order more? (y/n): ");
        scanf(" %c", &more);  // Space before %c to ignore newline

    } while (more == 'y' || more == 'Y');

    printf("\n==============================================");
    printf("\nTotal Bill = %d Rs", totalBill);
    printf("\nThank you for your order!");
    printf("\n==============================================\n");

    return 0;
}

