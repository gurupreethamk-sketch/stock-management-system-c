#include <stdio.h>
#include <string.h>

#define MAX_PRODUCTS 100
#define REORDER_THRESHOLD 5
#define REORDER_QUANTITY 10

// Structure to represent a product
typedef struct {
    char name[50];
    int id;
    int quantity;
    float price;
} Product;

// Function prototypes
void addProduct(Product *inventory, int *count);
void calculateTotalValue(Product *inventory, int count);
void reorderProducts(Product *inventory, int count);
void updateProductDetails(Product *product);

int main() {

    Product inventory[MAX_PRODUCTS];
    int count = 0;
    int choice;

    do {

        printf("\nWarehouse Inventory System\n");
        printf("1. Add New Product\n");
        printf("2. Calculate Total Value\n");
        printf("3. Reorder Products\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);

            choice = 0;
            continue;
        }

        switch (choice) {

            case 1:
                addProduct(inventory, &count);
                break;

            case 2:
                calculateTotalValue(inventory, count);
                break;

            case 3:
                reorderProducts(inventory, count);
                break;

            case 4:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 4);

    return 0;
}

// Function to add a new product
void addProduct(Product *inventory, int *count) {

    if (*count >= MAX_PRODUCTS) {
        printf("Inventory full. Cannot add more products.\n");
        return;
    }

    Product *newProduct = &inventory[*count];

    printf("Enter product name: ");
    scanf("%49s", newProduct->name);

    printf("Enter product ID: ");
    scanf("%d", &newProduct->id);

    printf("Enter product quantity: ");
    scanf("%d", &newProduct->quantity);

    printf("Enter product price: ");
    scanf("%f", &newProduct->price);

    (*count)++;

    printf("Product added successfully!\n");
}

// Function to calculate the total value of inventory
void calculateTotalValue(Product *inventory, int count) {

    float totalValue = 0.0;

    for (int i = 0; i < count; i++) {

        totalValue += inventory[i].quantity * inventory[i].price;
    }

    printf("Total inventory value: $%.2f\n", totalValue);
}

// Function to reorder products
void reorderProducts(Product *inventory, int count) {

    for (int i = 0; i < count; i++) {

        if (inventory[i].quantity < REORDER_THRESHOLD) {

            printf("Reordering %d units of %s (ID: %d).\n",
                   REORDER_QUANTITY,
                   inventory[i].name,
                   inventory[i].id);

            inventory[i].quantity += REORDER_QUANTITY;
        }
    }

    printf("Reorder process complete.\n");
}

// Function to update product details dynamically
void updateProductDetails(Product *product) {

    printf("Update product details for %s (ID: %d):\n",
           product->name,
           product->id);

    printf("Enter new quantity: ");
    scanf("%d", &product->quantity);

    printf("Enter new price: ");
    scanf("%f", &product->price);

    printf("Product details updated successfully.\n");
}