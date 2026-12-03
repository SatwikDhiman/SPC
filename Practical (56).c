
#include <stdio.h>

int main() {
    int n, command;
    int amount, product, quantity, cost;
    int wallet = 0;
    int water = 10, juice = 8, sandwich = 5;
    int sales = 0, unitsSold = 0;
    int successful = 0, failed = 0;
    int price, stock;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &command);

        switch (command) {

            case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200) {
                    wallet += amount;
                    printf("MONEY ADDED\n");
                } else {
                    printf("INVALID AMOUNT\n");
                }
                break;

            case 2:
                scanf("%d %d", &product, &quantity);

                switch (product) {
                    case 1:
                        price = 20;
                        stock = water;
                        break;

                    case 2:
                        price = 35;
                        stock = juice;
                        break;

                    case 3:
                        price = 50;
                        stock = sandwich;
                        break;

                    default:
                        price = 0;
                        stock = 0;
                        break;
                }

                if (product < 1 || product > 3) {
                    printf("INVALID PRODUCT\n");
                    failed++;
                } else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                    failed++;
                } else if (quantity > stock) {
                    printf("INSUFFICIENT STOCK\n");
                    failed++;
                } else {
                    cost = price * quantity;

                    if (wallet < cost) {
                        printf("INSUFFICIENT BALANCE\n");
                        failed++;
                    } else {
                        wallet -= cost;
                        sales += cost;
                        unitsSold += quantity;
                        successful++;

                        switch (product) {
                            case 1:
                                water -= quantity;
                                break;

                            case 2:
                                juice -= quantity;
                                break;

                            case 3:
                                sandwich -= quantity;
                                break;
                        }

                        printf("PURCHASE SUCCESS\n");
                    }
                }
                break;
        }
    }

    return 0;
}