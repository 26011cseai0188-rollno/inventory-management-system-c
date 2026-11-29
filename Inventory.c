
#include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    int quantity;
    float price;
};

struct Product p[100];
int count = 0;

void addProduct() {
    if (count >= 100) {
        printf("Inventory is full!\n");
        return;
    }

    printf("Enter Product ID: ");
    scanf("%d", &p[count].id);

    printf("Enter Product Name: ");
    scanf(" %49[^\n]", p[count].name);

    printf("Enter Quantity: ");
    scanf("%d", &p[count].quantity);

    printf("Enter Price: ");
    scanf("%f", &p[count].price);

    count++;
    printf("Product added successfully!\n");
}

void displayProducts() {
    int i;

    if (count == 0) {
        printf("No products available!\n");
        return;
    }

    printf("\n--- Inventory Details ---\n");

    for (i = 0; i < count; i++) {
        printf("\nProduct ID: %d\n", p[i].id);
        printf("Name: %s\n", p[i].name);
        printf("Quantity: %d\n", p[i].quantity);
        printf("Price: %.2f\n", p[i].price);
    }
}

void searchProduct() {
    int id, i, found = 0;

    printf("Enter Product ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (p[i].id == id) {
            printf("Product Found!\n");
            printf("Name: %s\n", p[i].name);
            printf("Quantity: %d\n", p[i].quantity);
            printf("Price: %.2f\n", p[i].price);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Product not found!\n");
    }
}

void updateProduct() {
    int id, i;

    printf("Enter Product ID to update: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (p[i].id == id) {
            printf("Enter New Quantity: ");
            scanf("%d", &p[i].quantity);

            printf("Enter New Price: ");
            scanf("%f", &p[i].price);

            printf("Product updated successfully!\n");
            return;
        }
    }

    printf("Product not found!\n");
}

void deleteProduct() {
    int id, i, j;

    printf("Enter Product ID to delete: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (p[i].id == id) {
            for (j = i; j < count - 1; j++) {
                p[j] = p[j + 1];
            }

            count--;
            printf("Product deleted successfully!\n");
            return;
        }
    }

    printf("Product not found!\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n===== INVENTORY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Product\n");
        printf("2. Display Products\n");
        printf("3. Search Product\n");
        printf("4. Update Product\n");
        printf("5. Delete Product\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addProduct();
                break;

            case 2:
                displayProducts();
                break;

            case 3:
                searchProduct();
                break;

            case 4:
                updateProduct();
                break;

            case 5:
                deleteProduct();
                break;

            case 6:
                printf("Thank you!\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

