#include <stdio.h>

struct Food {
    int id;
    char name[50];
    float price;
};

int main() {
    struct Food menu[] = {
        {1, "Pizza", 199.00},
        {2, "Burger", 99.00},
        {3, "Chicken Biryani", 249.00},
        {4, "Noodles", 149.00}
    };

    int i;

    printf("================================\n");
    printf("       FOODIE HUB MENU\n");
    printf("================================\n");

    printf("\nID\tFood Name\t\tPrice\n");

    for (i = 0; i < 4; i++) {
        printf("%d\t%-20s\tRs. %.2f\n",
               menu[i].id,
               menu[i].name,
               menu[i].price);
    }

    printf("\nThank you for visiting Foodie Hub!\n");

    return 0;
}
