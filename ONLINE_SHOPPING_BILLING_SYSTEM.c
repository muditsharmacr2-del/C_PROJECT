#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

// PRODUCT STRUCTURE
typedef struct {
    int id;
    char name[50];
    float price;
} Product;

// CART ITEM STRUCTURE
typedef struct {
    Product product;
    int quantity;
} CartItem;

void displayProducts(Product products[], int count);
void addToCart(Product products[], int productCount, CartItem **cart, int *cartSize);
void removeFromCart(CartItem **cart, int *cartSize);
void generateBill(CartItem *cart, int cartSize);
void searchProduct(Product products[], int count);

// MAIN FUNCTION
int main() {
   Product products[] = {
    // Electronics
    {1,  "Laptop",               55990},
    {2,  "Smartphone",           18999},
    {3,  "Bluetooth Headphones", 2499},
    {4,  "Mechanical Keyboard",  1799},
    {5,  "Wireless Mouse",       699},
    {6,  "Smart Watch",          2999},
    {7,  "LED Monitor 24\"",     8999},
    {8,  "Bluetooth Speaker",    1499},
    {9,  "Power Bank 10000mAh",  999},
    {10, "32GB Pen Drive",       349},

    // Home Appliances
    {11, "Washing Machine",      15999},
    {12, "Ceiling Fan",          1799},
    {13, "Table Fan",            1299},
    {14, "Electric Kettle",      899},
    {15, "Mixer Grinder",        2499},
    {16, "Induction Cooktop",    2199},
    {17, "Air Fryer",            4999},
    {18, "Room Heater",          2499},

    // Groceries
    {19, "Wheat Flour (5kg)",    220},
    {20, "Basmati Rice (5kg)",   480},
    {21, "Sugar (1kg)",          45},
    {22, "Tur Dal (1kg)",        120},
    {23, "Salt (1kg)",           20},
    {24, "Maggie Noodles",       14},
    {25, "Masala Maggie",        15},
    {26, "Sunflower Oil (1L)",   165},
    {27, "Tea Powder (250g)",    85},
    {28, "Milk (1L)",            54},

    // Snacks & Drinks
    {29, "Coca Cola (750ml)",    40},
    {30, "Chips - Lays",         20},
    {31, "Chocolate Dairy Milk", 40},
    {32, "Juice Tropicana (1L)", 120},
    {33, "Bourbon Biscuits",     30},
    {34, "Oreo Biscuits",        35},

    // Personal Care
    {35, "Shampoo (180ml)",      110},
    {36, "Soap Set (Pack of 4)", 140},
    {37, "Toothpaste (150g)",    85},
    {38, "Face Wash",            120},
    {39, "Hair Oil (200ml)",     60},

    // Kitchen & Essentials
    {40, "Steel Plate",          99},
    {41, "Water Bottle 1L",      80},
    {42, "Kitchen Knife",        120},
    {43, "Gas Lighter",          49},
    {44, "Vegetable Cutter",     149},

    // Stationery
    {45, "Notebook (200 pages)", 55},
    {46, "Ball Pen (Pack of 10)",60},
    {47, "Highlighter (Pack)",   120},
    {48, "School Backpack",      599}
};

        
  

    int productCount = sizeof(products) / sizeof(products[0]);
    CartItem *cart = NULL;
    int cartSize = 0;

    int choice;

    while (1) {
        printf("\n========= ONLINE SHOPPING SYSTEM =========\n");
        printf("1. View Products\n");
        printf("2. Add to Cart\n");
        printf("3. Remove From Cart\n");
        printf("4. Search Product\n");
        printf("5. Generate Bill & Checkout\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displayProducts(products, productCount);
                break;
            case 2:
                addToCart(products, productCount, &cart, &cartSize);
                break;
            case 3:
                removeFromCart(&cart, &cartSize);
                break;
            case 4:
                searchProduct(products, productCount);
                break;
            case 5:
                generateBill(cart, cartSize);
                free(cart);
                return 0;
            case 6:
                printf("Exiting... Thank you for shopping!\n");
                free(cart);
                return 0;
            default:
                printf("Invalid option! Try again.\n");
        }
    }
    return 0;
}

// DISPLAY PRODUCT LIST
void displayProducts(Product products[], int count) {
    printf("\n--- Available Products ---\n");
    printf("ID\tName\t\tPrice\n");
    for (int i = 0; i < count; i++) {
        printf("%d\t%-15s\t₹%.2f\n", products[i].id, products[i].name, products[i].price);
    }
}

// SEARCH PRODUCT BY NAME
void searchProduct(Product products[], int count) {
    char keyword[50];
    printf("\nEnter product name to search: ");
    scanf("%s", keyword);

    printf("\nSearch Results:\n");
    int found = 0;

    for (int i = 0; i < count; i++) {
        if (strstr(products[i].name, keyword) != NULL) {
            printf("%d\t%-15s\t₹%.2f\n", products[i].id, products[i].name, products[i].price);
            found = 1;
        }
    }

    if (!found)
        printf("No product found!\n");
}

// ADD PRODUCT TO CART
void addToCart(Product products[], int productCount, CartItem **cart, int *cartSize) {
    int id, qty;

    displayProducts(products, productCount);
    printf("\nEnter Product ID to add: ");
    scanf("%d", &id);

    printf("Enter Quantity: ");
    scanf("%d", &qty);

    for (int i = 0; i < productCount; i++) {
        if (products[i].id == id) {
            *cartSize += 1;
            *cart = (CartItem *)realloc(*cart, (*cartSize) * sizeof(CartItem));

            (*cart)[*cartSize - 1].product = products[i];
            (*cart)[*cartSize - 1].quantity = qty;

            printf("Added %s (x%d) to cart.\n", products[i].name, qty);
            return;
        }
    }

    printf("Invalid Product ID!\n");
}

// REMOVE ITEM FROM CART
void removeFromCart(CartItem **cart, int *cartSize) {
    if (*cartSize == 0) {
        printf("\nCart is empty!\n");
        return;
    }

    int index;
    printf("\nEnter cart item number to remove (1 - %d): ", *cartSize);
    scanf("%d", &index);

    if (index < 1 || index > *cartSize) {
        printf("Invalid item number!\n");
        return;
    }

    for (int i = index - 1; i < *cartSize - 1; i++) {
        (*cart)[i] = (*cart)[i + 1];
    }

    *cartSize -= 1;
    *cart = (CartItem *)realloc(*cart, (*cartSize) * sizeof(CartItem));

    printf("Item removed from cart.\n");
}

// GENERATE FINAL BILL
void generateBill(CartItem *cart, int cartSize) {
    if (cartSize == 0) {
        printf("\nCart is empty! Cannot generate bill.\n");
        return;
    }

    int invoice = rand() % 100000 + 10000; // random invoice number

    time_t t = time(NULL);
    struct tm tm = *localtime(&t);

    float total = 0;
    float gst, discount, grandTotal;

    printf("\n=========== FINAL INVOICE ===========\n");
    printf("Invoice No: %d\n", invoice);
    printf("Date: %02d-%02d-%d  %02d:%02d\n",
           tm.tm_mday, tm.tm_mon + 1, tm.tm_year + 1900, tm.tm_hour, tm.tm_min);

    printf("\nItems Purchased:\n");
    printf("Name\t\tQty\tPrice\tTotal\n");

    for (int i = 0; i < cartSize; i++) {
        float amount = cart[i].product.price * cart[i].quantity;
        total += amount;

        printf("%-12s\t%d\t₹%.2f\t₹%.2f\n",
               cart[i].product.name, cart[i].quantity,
               cart[i].product.price, amount);
    }

    gst = total * 0.18;       // 18% GST
    discount = (total > 50000) ? total * 0.10 : total * 0.05;  // 10% or 5%

    grandTotal = total + gst - discount;

    printf("\n-------------------------------------\n");
    printf("Subtotal:      ₹%.2f\n", total);
    printf("GST (18%%):     ₹%.2f\n", gst);
    printf("Discount:      -₹%.2f\n", discount);
    printf("-------------------------------------\n");
    printf("Grand Total:   ₹%.2f\n", grandTotal);
    printf("-------------------------------------\n");

    printf("\nThank you for shopping with us!\n");
}

