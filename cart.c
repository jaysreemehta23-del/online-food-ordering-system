#include <stdio.h>

struct CartItem {
    char foodName[50];
    float price;
    int quantity;
};

int main() {
    struct CartItem cart[4] = {
        {"Pizza", 199.00, 0},
        {"Burger", 99.00, 0},
        {"Chicken Biryani", 249.00, 0},
        {"Noodles", 149.00, 0}
    };

    int choice, quantity, i;
    float total = 0;

    printf("================================\n");
    printf("       FOODIE HUB CART\n");
    printf("================================\n");

    printf("1. Pizza - Rs. 199\n");
    printf("2. Burger - Rs. 99\n");
    printf("3. Chicken Biryani - Rs. 249\n");
    printf("4. Noodles - Rs. 149\n");
    printf("0. Finish ordering\n");

    while (1) {
        printf("\nEnter food number: ");
        scanf("%d", &choice);

        if (choice == 0)
            break;

        if (choice < 1 || choice > 4) {
            printf("Invalid food choice!\n");
            continue;
        }

        printf("Enter quantity: ");
        scanf("%d", &quantity);

        if (quantity <= 0) {
            printf("Invalid quantity!\n");
            continue;
        }

        cart[choice - 1].quantity += quantity;
    }

    printf("\n========== YOUR CART ==========\n");

    for (i = 0; i < 4; i++) {
        if (cart[i].quantity > 0) {
            float amount =
                cart[i].price * cart[i].quantity;

            printf("%s x %d = Rs. %.2f\n",
                   cart[i].foodName,
                   cart[i].quantity,
                   amount);

            total += amount;
        }
    }

    printf("-------------------------------\n");
    printf("Total Amount: Rs. %.2f\n", total);
    printf("===============================\n");

    return 0;
}
