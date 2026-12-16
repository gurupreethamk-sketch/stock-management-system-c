Warehouse Inventory Management System in C

A console-based Warehouse Inventory Management System developed using the C programming language. This project demonstrates the use of structures, arrays, pointers, functions and control statements to simplify product tracking and inventory management.

📌 Project Overview

The Warehouse Inventory Management System lets a user add products, calculate the total value of the inventory and reorder products that are low in stock.

Each product is stored with its name, ID, quantity and price. The system can hold up to 100 products.

❓ Problem Statement

A warehouse needs a simple way to keep track of its products, know the total value of its stock and restock items that are running low. This project addresses these needs with a console-based program written in C.

🎯 Objectives

- To simplify product tracking and inventory management for a warehouse.
- To store product details in an organized form.
- To calculate the total value of the inventory.
- To identify low-stock products and restock them.
- To demonstrate the use of structures, arrays, pointers and functions in C.

🛠️ Technologies Used

- Programming Language: C
- Header Files: `stdio.h`, `string.h`
- Interface: Command-line (console)

⚙️ Features

1. Add New Product

- Accepts the product name, ID, quantity in stock and price per unit.
- Prevents the inventory from exceeding 100 products.

2. Calculate Total Value

- Multiplies each product's quantity by its price.
- Adds these values and displays the total with two decimal places.

3. Reorder Products

- Identifies products with a quantity below 5 units.
- Increases the stock of each such product by 10 units.
- Runs when the user selects the reorder option.

4. Exit

- Closes the program when the user has finished.

Note: The code also defines an updateProductDetails function to update quantity and price using a pointer. It is not currently connected to the menu.

🧠 Concepts Used in C

- Structures and typedef: define the Product type.
- Arrays: store up to 100 products.
- Pointers: pass the inventory and product count to functions.
- Arrow operator (`->`): accesses structure members through a pointer.
- Functions and prototypes: separate each operation.
- Macros: set the maximum products (100), reorder threshold (5) and reorder quantity (10).
- do-while loop: repeats the menu until the user exits.
- switch statement: handles the menu choice.
- for loop: goes through all products.

Product Structure


typedef struct {
    char name[50];
    int id;
    int quantity;
    float price;
} Product;

Functions

- addProduct: adds a new product.
- calculateTotalValue: calculates and displays the total inventory value.
- reorderProducts: restocks products below the threshold.
- updateProductDetails: updates quantity and price (not called from the menu).

🔄 System Workflow


Start
  |
  v
Display menu  <-----------------------------+
  |                                         |
  v                                         |
Read user's choice                          |
  |                                         |
  +-- 1 --> Add new product ----------------+
  |                                         |
  +-- 2 --> Calculate total value ----------+
  |                                         |
  +-- 3 --> Reorder low-stock products -----+
  |                                         |
  +-- Other number --> Invalid choice ------+
  |
  +-- 4 --> Exit


📂 Project Folder Structure


inventory-management-system-c/
├── inventory_management.c
└── README.md


▶️ How to Compile and Run

You need a C compiler that supports C99 or later, such as GCC.

1. Clone the repository:

git clone https://github.com/<your-username>/inventory-management-system-c.git
cd inventory-management-system-c


2. Compile the program:

gcc -std=c99 inventory_management.c -o inventory_management


3. Run the program on Linux or macOS:

./inventory_management


On Windows (PowerShell):

.\inventory_management.exe


🖥️ Sample Output


Warehouse Inventory System
1. Add New Product
2. Calculate Total Value
3. Reorder Products
4. Exit
Enter your choice: 1
Enter product name: soaps
Enter product ID: 1276
Enter product quantity: 5
Enter product price: 10
Product added successfully!

Warehouse Inventory System
1. Add New Product
2. Calculate Total Value
3. Reorder Products
4. Exit
Enter your choice: 2
Total inventory value: $50.00

Warehouse Inventory System
1. Add New Product
2. Calculate Total Value
3. Reorder Products
4. Exit
Enter your choice: 3
Reorder process complete.

Warehouse Inventory System
1. Add New Product
2. Calculate Total Value
3. Reorder Products
4. Exit
Enter your choice: 4
Exiting...


⚠️ Limitations

- The inventory is limited to 100 products.
- Data is lost when the program exits.
- Product names containing spaces are not supported.
- Long product names can overflow the name field.
- Input is not validated.
- Duplicate product IDs are not checked.
- The update function is not available from the menu.

🚀 Future Enhancements

These are suggestions and are not part of the current implementation.

- Add a menu option to update product details.
- Save and load inventory data using files.
- Validate all user input.
- Check that each product ID is unique.
- Support product names with spaces.
- Add options to view, search and delete products.

✅ Conclusion

The Warehouse Inventory Management System demonstrates how to manage product inventory using fundamental C programming concepts such as structures, arrays and pointers. Its reorder feature helps maintain stock levels by restocking low-quantity products.
