#include <stdio.h>

int main() {
    int choice, quantity;
    float price = 0, total;

    printf("\n====================================\n");
    printf("          FOODIE HUB\n");
    printf("     ONLINE FOOD ORDERING SYSTEM\n");
    printf("====================================\n");

    printf("\n----------- FOOD MENU -------------\n");
    printf("1. Pizza             Rs.199\n");
    printf("2. Burger            Rs.99\n");
    printf("3. Chicken Biryani   Rs.249\n");
    printf("4. Noodles           Rs.149\n");
    printf("5. Exit\n");

    printf("\nEnter your choice: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input!\n");
        return 1;
    }

    switch (choice) {
        case 1:
            price = 199;
            break;
        case 2:
            price = 99;
            break;
        case 3:
            price = 249;
            break;
        case 4:
            price = 149;
            break;
        case 5:
            printf("Thank you for visiting Foodie Hub!\n");
            return 0;
        default:
            printf("Invalid food choice!\n");
            return 1;
    }

    printf("Enter quantity: ");
    if (scanf("%d", &quantity) != 1 || quantity <= 0) {
        printf("Invalid quantity!\n");
        return 1;
    }

    total = price * quantity;

    printf("\n========== ORDER BILL ==========\n");
    printf("Food price: Rs. %.2f\n", price);
    printf("Quantity: %d\n", quantity);
    printf("Total amount: Rs. %.2f\n", total);
    printf("================================\n");

    printf("Thank you for ordering from Foodie Hub!\n");

    return 0;
}
