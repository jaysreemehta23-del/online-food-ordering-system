#include <stdio.h>

struct Order {
    char customerName[50];
    char phone[15];
    char address[200];
    char paymentMethod[30];
    int orderId;
};

int main() {
    struct Order order;

    printf("====================================\n");
    printf("       FOODIE HUB ORDER SYSTEM\n");
    printf("====================================\n");

    printf("Enter Customer Name: ");
    scanf(" %49[^\n]", order.customerName);

    printf("Enter Mobile Number: ");
    scanf("%14s", order.phone);

    printf("Enter Delivery Address: ");
    scanf(" %199[^\n]", order.address);

    printf("\nPayment Methods:\n");
    printf("1. Cash on Delivery\n");
    printf("2. UPI\n");
    printf("3. Card\n");

    printf("Enter Payment Method: ");
    scanf(" %29[^\n]", order.paymentMethod);

    order.orderId = 1001;

    printf("\n====================================\n");
    printf("        ORDER CONFIRMED!\n");
    printf("====================================\n");

    printf("Order ID: %d\n", order.orderId);
    printf("Customer: %s\n", order.customerName);
    printf("Phone: %s\n", order.phone);
    printf("Address: %s\n", order.address);
    printf("Payment: %s\n", order.paymentMethod);

    printf("\nThank you for ordering from Foodie Hub!\n");

    return 0;
}
