#include <stdio.h>

int main() {
    int choice;

    // Product 1
    int productID1 = 101, quantity1 = 5, reorderLevel1 = 2, daysSinceSale1 = 70;
    float price1 = 500.0;

    // Product 2
    int productID2 = 102, quantity2 = 10, reorderLevel2 = 3, daysSinceSale2 = 30;
    float price2 = 1200.0;

    // Product 3
    int productID3 = 103, quantity3 = 0, reorderLevel3 = 1, daysSinceSale3 = 90;
    float price3 = 800.0;

    printf("TechGadget Store Menu:\n");
    printf("1. Sale\n2. Restock\n3. Low stock check\n4. Inventory value\n");
    printf("5. Most/Least expensive\n6. Apply 10%% discount for unsold 60+ days\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    // --------- SALE ----------
    if(choice == 1) {
        int sellID, sellQty;
        printf("Enter product ID to sell: ");
        scanf("%d", &sellID);
        printf("Enter quantity to sell: ");
        scanf("%d", &sellQty);

        // Product 1
        if(sellID == productID1) {
            if(quantity1 == 0) {
                printf("Product 1 out of stock!\n");
            } else if(quantity1 < sellQty) {
                printf("Not enough stock for Product 1!\n");
            } else {
                quantity1 = quantity1 - sellQty;
                daysSinceSale1 = 0; // Reset last sale counter
                printf("Sold %d of Product 1\n", sellQty);
            }
        }
        // Product 2
        else if(sellID == productID2) {
            if(quantity2 == 0) {
                printf("Product 2 out of stock!\n");
            } else if(quantity2 < sellQty) {
                printf("Not enough stock for Product 2!\n");
            } else {
                quantity2 = quantity2 - sellQty;
                daysSinceSale2 = 0;
                printf("Sold %d of Product 2\n", sellQty);
            }
        }
        // Product 3
        else if(sellID == productID3) {
            if(quantity3 == 0) {
                printf("Product 3 out of stock!\n");
            } else if(quantity3 < sellQty) {
                printf("Not enough stock for Product 3!\n");
            } else {
                quantity3 = quantity3 - sellQty;
                daysSinceSale3 = 0;
                printf("Sold %d of Product 3\n", sellQty);
            }
        }
        else {
            printf("Invalid product ID!\n");
        }
    }

    // --------- RESTOCK ----------
    else if(choice == 2) {
        int restockID, addQty;
        printf("Enter product ID to restock: ");
        scanf("%d", &restockID);
        printf("Enter quantity to add: ");
        scanf("%d", &addQty);

        if(restockID == productID1) {
            quantity1 += addQty;
            printf("Restocked Product 1 by %d\n", addQty);
        }
        else if(restockID == productID2) {
            quantity2 += addQty;
            printf("Restocked Product 2 by %d\n", addQty);
        }
        else if(restockID == productID3) {
            quantity3 += addQty;
            printf("Restocked Product 3 by %d\n", addQty);
        }
        else {
            printf("Invalid product ID!\n");
        }
    }

    // --------- LOW STOCK ----------
    else if(choice == 3) {
        if(quantity1 <= reorderLevel1) {
            printf("Product 1 is low on stock!\n");
        }
        if(quantity2 <= reorderLevel2) {
            printf("Product 2 is low on stock!\n");
        }
        if(quantity3 <= reorderLevel3) {
            printf("Product 3 is low on stock!\n");
        }
    }

    // --------- INVENTORY VALUE ----------
    else if(choice == 4) {
        float total = 0;
        total += quantity1 * price1;
        total += quantity2 * price2;
        total += quantity3 * price3;
        printf("Total Inventory Value: %.2f\n", total);
    }

    // --------- MOST / LEAST EXPENSIVE ----------
    else if(choice == 5) {
        // Most expensive
        if(price1 >= price2) {
            if(price1 >= price3) {
                printf("Most expensive: Product 1 (%.2f)\n", price1);
            } else {
                printf("Most expensive: Product 3 (%.2f)\n", price3);
            }
        } else {
            if(price2 >= price3) {
                printf("Most expensive: Product 2 (%.2f)\n", price2);
            } else {
                printf("Most expensive: Product 3 (%.2f)\n", price3);
            }
        }

        // Least expensive
        if(price1 <= price2) {
            if(price1 <= price3) {
                printf("Least expensive: Product 1 (%.2f)\n", price1);
            } else {
                printf("Least expensive: Product 3 (%.2f)\n", price3);
            }
        } else {
            if(price2 <= price3) {
                printf("Least expensive: Product 2 (%.2f)\n", price2);
            } else {
                printf("Least expensive: Product 3 (%.2f)\n", price3);
            }
        }
    }

    // --------- APPLY DISCOUNT ----------
    else if(choice == 6) {
        if(daysSinceSale1 >= 60) {
            price1 = price1 * 0.9;
            printf("10%% discount applied to Product 1, new price: %.2f\n", price1);
        }
        if(daysSinceSale2 >= 60) {
            price2 = price2 * 0.9;
            printf("10%% discount applied to Product 2, new price: %.2f\n", price2);
        }
        if(daysSinceSale3 >= 60) {
            price3 = price3 * 0.9;
            printf("10%% discount applied to Product 3, new price: %.2f\n", price3);
        }
    }

    else {
        printf("Invalid choice!\n");
    }

    return 0;
}
