#include <stdio.h>

int main() {
    int n, i;
    char foodName[50];
    int quantity;
    float price, subtotal = 0;
    float gst, grandTotal;

    printf("====================================\n");
    printf("        FOODIE HUB BILLING\n");
    printf("====================================\n");

    printf("Enter number of food items: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of items!\n");
        return 0;
    }

    for (i = 1; i <= n; i++) {
        printf("\nEnter food name: ");
        scanf(" %49[^\n]", foodName);

        printf("Enter price: Rs. ");
        scanf("%f", &price);

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        if (price < 0 || quantity <= 0) {
            printf("Invalid price or quantity!\n");
            return 0;
        }

        printf("%s x %d = Rs. %.2f\n",
               foodName, quantity, price * quantity);

        subtotal += price * quantity;
    }

    gst = subtotal * 0.05;
    grandTotal = subtotal + gst;

    printf("\n====================================\n");
    printf("             FINAL BILL\n");
    printf("====================================\n");

    printf("Subtotal       : Rs. %.2f\n", subtotal);
    printf("GST (5%%)       : Rs. %.2f\n", gst);
    printf("------------------------------------\n");
    printf("Grand Total    : Rs. %.2f\n", grandTotal);
    printf("====================================\n");

    printf("\nThank you for ordering from Foodie Hub!\n");

    return 0;
}
