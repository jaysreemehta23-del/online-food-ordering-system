#include <stdio.h>
#include <string.h>

struct Customer {
    char name[50];
    char email[100];
    char phone[15];
    char password[50];
};

int main() {
    struct Customer customer;

    printf("================================\n");
    printf("     FOODIE HUB REGISTRATION\n");
    printf("================================\n");

    printf("Enter Customer Name: ");
    scanf(" %49[^\n]", customer.name);

    printf("Enter Email: ");
    scanf("%99s", customer.email);

    printf("Enter Mobile Number: ");
    scanf("%14s", customer.phone);

    printf("Enter Password: ");
    scanf("%49s", customer.password);

    printf("\nRegistration Details\n");
    printf("Name: %s\n", customer.name);
    printf("Email: %s\n", customer.email);
    printf("Phone: %s\n", customer.phone);

    printf("\nRegistration completed!\n");
    printf("Welcome to Foodie Hub!\n");

    return 0;
}
