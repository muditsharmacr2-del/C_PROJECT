# 🛒 Online Shopping System in C — Project Documentation

## 📌 Project Title: **ONLINE SHOPPING SYSTEM USING C**

## 👤 Created By: *Mudit Kumar Sharma*

---

# 📖 **Table of Contents**

1. Overview of the Project
2. Features
3. Structure Definitions
4. Program Flow (Main Menu)
5. Explanation of Each Function
6. Screenshots (Placeholders)
7. Possible Improvements (Advanced Ideas)
8. Future Scope of This Project
9. Conclusion

---

# 📝 **1. Project Overview**

This C project simulates a **basic online shopping system**. It allows users to:

* View available products
* Search items
* Add items to cart
* Remove items from cart
* Generate bill with GST and discount

It uses **structures, pointers, dynamic memory (malloc/realloc), arrays, and string functions**, making it a great project for first‑year C programming.

---

# ⭐ **2. Features Implemented**

* Product listing of 48 real items (Electronics, Home Appliances, Groceries, Stationery, etc.)
* Search feature using substring matching
* Add multiple items with quantities
* Remove specific items from cart
* Auto-generated invoice number
* Date & Time display using `<time.h>`
* GST calculation (18%)
* Discount system (5% or 10%)
* Dynamic cart management using `realloc()`

---

# 🧱 **3. Structure Definitions**

## 📌 **3.1 Product Structure**

This structure stores details of each product.

```c
typedef struct {
    int id;
    char name[50];
    float price;
} Product;
```

## 📌 **3.2 CartItem Structure**

Stores product + quantity.

```c
typedef struct {
    Product product;
    int quantity;
} CartItem;
```

---

# ⚙️ **4. Program Flow (Main Menu Explanation)**

```c
1. View Products
2. Add to Cart
3. Remove from Cart
4. Search Product
5. Generate Bill & Checkout
6. Exit
```

### ✔ Loop continues until user selects Exit

### ✔ Switch-case handles user input

### ✔ Cart is dynamically allocated

---

# 🔍 **5. Explanation of Each Function**

## 📌 **5.1 displayProducts()**

* Prints the full product list
* Shows ID, name, price
* Helps user select items

### 📷 *Screenshot Placeholder*

```
[ Add your screenshot of product list here ]
```

---

## 📌 **5.2 searchProduct()**

* User enters keyword
* Uses `strstr()` to match substring
* Displays matching products

### 📷 *Screenshot Placeholder*

```
[ Add search result screenshot here ]
```

---

## 📌 **5.3 addToCart()**

* Takes product ID and quantity
* Increases cart size (`realloc`)
* Adds selected product to cart
* Useful demonstration of **dynamic memory**

### 📷 *Screenshot Placeholder*

```
[ Add screenshot of adding items to cart ]
```

---

## 📌 **5.4 removeFromCart()**

* Removes item by index
* Shifts the whole array left
* Shrinks memory using `realloc()`

### 📷 *Screenshot Placeholder*

```
[ Add screenshot of removing an item ]
```

---

## 📌 **5.5 generateBill()**

* Calculates total amount
* Adds GST (18%)
* Applies discount (5% or 10%)
* Generates invoice number using `rand()`
* Shows date and time using `time.h`

### 📷 *Screenshot Placeholder*

```
[ Add invoice screenshot here ]
```

---

# 🖼️ **6. Screenshot Placeholders**

Use this format for adding screenshots in VS Code / GitHub / MS Word:

```
![Screenshot](path_to_image)
```

Or simply paste where needed.

---

# 🚀 **7. What Advanced Things We Can Add?**

Here are improvements to make your project look more advanced:

### 🔥 **A. Categorized Menu (Electronics / Groceries / Stationery)**

Show separate menus for each category.

### 🔥 **B. Save Bill to a File (Text File Invoice)**

Use `fprintf()` to generate invoice.txt.

### 🔥 **C. Load Products from a File**

Instead of hardcoding products, load them from `products.txt`.

### 🔥 **D. Add User Login System**

Username/password stored in file.

### 🔥 **E. Add Admin Panel**

* Add new products
* Delete product
* Edit price

### 🔥 **F. Sorting and Filtering**

* Sort by price
* Sort by name
* Filter by category

### 🔥 **G. Colorful Interface Using ANSI Codes**

Add colored output (Green = success, Red = error).

### 🔥 **H. Save Cart & Restore Later**

Make the cart persistent using files.

---

# 🌍 **8. Future Scope of This Project**

This project can grow into a real-world e-commerce simulation:

### ✔ GUI Version using GTK or Qt

### ✔ Convert to Web App using C-based CGI or with backend frameworks

### ✔ Convert to Database-Driven App using MySQL

### ✔ Android App version (using Java/Kotlin)

### ✔ Implement barcode scanning or QR code receipts

### ✔ Add payment gateway simulation

It forms the base of:

* Inventory Management Systems
* Billing Software
* Mini E‑commerce Platforms
* Retail POS Systems

---

# ✅ **9. Conclusion**

This project is an excellent demonstration of:

* Structures
* Pointers
* Dynamic Memory Allocation
* Arrays & Strings
* Modular programming
* Invoice generation logic


# 📌 **End of Documentation**

