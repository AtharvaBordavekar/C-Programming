
#include <stdio.h>

struct Product {
    int id;
    char name[50];
    int quantity;
    float price;
};

int main() {
    struct Product p[100];
    int n, i, maxQ = 0, maxP = 0;
    float total = 0;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter product ID: ");
        scanf("%d", &p[i].id);

        printf("Enter product name: ");
        scanf("%49s", p[i].name);

        printf("Enter quantity: ");
        scanf("%d", &p[i].quantity);

        printf("Enter price: ");
        scanf("%f", &p[i].price);

        total += p[i].quantity * p[i].price;

        if (p[i].quantity > p[maxQ].quantity)
            maxQ = i;

        if (p[i].price > p[maxP].price)
            maxP = i;
    }

    printf("\nTotal Inventory Value = Rs. %.2f", total);

    printf("\n\nProduct with Highest Quantity:");
    printf("\nID: %d", p[maxQ].id);
    printf("\nName: %s", p[maxQ].name);
    printf("\nQuantity: %d", p[maxQ].quantity);
    printf("\nPrice: %.2f", p[maxQ].price);

    printf("\n\nProduct with Highest Price:");
    printf("\nID: %d", p[maxP].id);
    printf("\nName: %s", p[maxP].name);
    printf("\nQuantity: %d", p[maxP].quantity);
    printf("\nPrice: %.2f", p[maxP].price);

    return 0;
}
