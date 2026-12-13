CAMPUS CANTEEN MANAGEMENT SOFTWARE
==================================

This is the integrated beginner-level C++ console application built in the
test folder. The original source files in the repository root are retained
as they were; this project compiles the source files in this folder instead.

WHAT THE ORIGINAL FILES CONTAINED
---------------------------------

* index.cpp contained student ID verification and a five-shop selection menu,
  but included shop .cpp files directly. The shop-owner variables were not
  connected to a working owner dashboard.
* shop_1.cpp calculated some prices, but the other shop files mostly asked
  for quantities without returning a bill, sharing stock, or saving orders.
* test.cpp, test2.cpp, and test3.cpp were earlier menu/owner experiments.
  They had duplicate main functions and were not suitable to compile together.
* Eshal.cpp, mahnoor.cpp, practice.cpp, and Rice_Price_Calculation.cpp were
  separate exercises, not modules of the integrated canteen application.
* tempCodeRunnerFile.cpp was empty.

The integrated version preserves the five shop names, existing categories,
product choices, and prices where they were specified. It replaces the
incomplete standalone shop menus with product arrays connected to one shared
inventory and cart, so the owner and student modules use the same data.

FILES AND RESPONSIBILITIES
--------------------------

index.cpp
    Program entry point. Loads inventory and displays the Student, Shop Owner,
    and Exit role menu.

models.h
    Defines Product, Student, CartItem, and Order structures and fixed array
    capacities.

input.h
    Beginner-friendly input helpers. Invalid number input is cleared and
    discarded before asking again.

inventory.h / inventory.cpp
    Holds the shared Product array, default products, lookup, owner inventory
    helpers, and products.txt file loading and saving.

student.h / student.cpp
    Verifies sample student IDs, browses categories/products, manages the
    fixed-size cart, validates checkout, writes order history, updates stock,
    and displays receipts.

shops.h
    Declares the common shop browsing function and five shop functions.

shop_1.cpp ... shop_5.cpp
    Keep the five individual shop functions. Each connects its existing shop
    identity to the shared product browser.

owner.h / owner.cpp
    Checks owner credentials and provides a shop-specific product and sales
    dashboard.

DATA FILES
----------

products.txt
    Created in the current working directory the first time the program
    starts. It stores one product per line in this format:

    productID|shopID|category|productName|price|stock|quantitySold

    Existing data is loaded on later runs. Owner changes and confirmed
    purchases are saved. The program writes a temporary file before
    replacing the inventory file.

orders.txt
    Created when the first order is attempted. Successful orders are appended
    in order-header, item-detail, and COMMIT records. An order without a
    matching COMMIT record is not included in sales totals. The file is opened
    in append mode so older history is retained.

Both data files are relative to the application's current working directory.
Run the application with the test folder as the current directory so the data
files stay beside this README and the source files.

STUDENT AND SHOP OWNER ACCESS
-----------------------------

Sample student IDs:
798, 238, 189, 489, 579, 1022, 211, 230, 322, 344

Shop owner credentials:

Shop 1: ID 501, password 1111
Shop 2: ID 502, password 2222
Shop 3: ID 503, password 3333
Shop 4: ID 504, password 4444
Shop 5: ID 505, password 5555

These are demonstration credentials, not secure authentication.

DEFAULT PRODUCT CATALOG
-----------------------

Shop 1 - Hot Meal Stall
    Rice: Boiled Rice with Daal 100, Biryani 250, Yakhni Pulao 280,
    Chinese Pulao 300.
    Soups: Chicken full/half 300/150, Vegetable full/half 250/120,
    Corn full/half 180/60.
    Traditional Lunches: Anda Paratha 150, Chai 60.

Shop 2 - Fast Food Corner
    Fries: Plain Fries with Sauce 100, Jumbo Fries 150, Dounut Fries 200.
    Pizza sizes (Small/Medium/Large/Extra Large): 540/830/1200/1700 for
    Chicken Tandoori, Malai Boti, and Full Cheese pizzas.
    Burgers: Zinger 350, Cheese 300.
    Sandwiches: Chicken 250, Vegetable 150.

Shop 3 - Juice & Beverage Bar
    Mango Juice 250, Orange Juice 250, Cold Drink 150.

Shop 4 - Snack & Bakery Shop
    Samosas: Plain 100, Aloo 150, Paneer 200.
    Cakes: Chocolate 400, Vanilla 350, Red Velvet 450.
    Biscuits: Marie 50, Bourbon 100, Hide & Seek 150.

Shop 5 - Tuck Shop
    Chips: Lays 100, Kurkure 150, Doritos 200.
    Chocolate: Dairy Milk 150, Kit Kat 100, Snickers 200.
    Toffee: Fruit 50, Butter 100, Chocolate 150.

Default stock is 20 units per product. Owners can change stock later.
If products.txt is deleted, the default product list is created again.

BUILD AND RUN
-------------

Use a C++11 or newer compiler. In the VS Code terminal, change into this
folder, then compile all application source files together:

    g++ -std=c++11 -Wall -Wextra -pedantic index.cpp inventory.cpp student.cpp owner.cpp shop_1.cpp shop_2.cpp shop_3.cpp shop_4.cpp shop_5.cpp -o canteen.exe

Run from the same folder:

    .\canteen.exe

Do not compile the repository-root experiment files with this command. Several
of those files have their own main() function.

IMPORTANT DESIGN DETAILS
------------------------

* Product is the shared inventory record. Its members hold a product ID,
  product name, price, stock count, shop ID, quantity sold, and category.
* Student stores the verified student ID and a display name.
* CartItem stores a product ID, quantity, unit price, and subtotal. The cart is
  a fixed array with a maximum of 50 distinct products; repeated additions of
  the same product combine quantities.
* Order stores the order ID, student ID, and order total.
* products[] is the single fixed array used by student browsing and owner
  management. No separate student inventory copy is made.
* Before checkout, every cart line is checked for a valid product, positive
  quantity, and sufficient stock. Stock changes only after confirmation.
* Inventory is saved before the order's COMMIT marker is appended. If writing
  order details, inventory, or the commit marker fails, the program does not
  print a successful receipt. It restores the in-memory stock; if the final
  inventory rollback itself fails, an explicit critical error is displayed.
* Canceled orders have no COMMIT marker and do not deduct stock or count as
  sales.
* The owner sales report reads committed order history and totals only that
  owner's shop's item subtotals and quantities.
* setProductPrice accepts a Product pointer. The owner passes
  &products[index] (the address of that structure); (*product).price accesses
  and updates its price. This is a simple, relevant pointer example.
* input.h uses cin.clear() to recover from failed numeric input and cin.ignore()
  to discard the invalid input left in the input line.

MANUAL TEST CHECKLIST
---------------------

Run each case against a fresh data set if it changes stock or products.
To reset the demonstration data, close the program and remove products.txt
and orders.txt from the test folder; the next run recreates default products.

[ ] 1. Student login with ID 798; student menu is shown.
[ ] 2. Try an invalid ID, then a valid one; access is denied until valid.
[ ] 3. Open each of the five shops and return to the shop list.
[ ] 4. Add one item, e.g. two Boiled Rice with Daal portions.
[ ] 5. Add different products from more than one shop to one cart.
[ ] 6. Check a known bill; two boiled rice portions should cost Rs. 200.
[ ] 7. Cancel checkout; stock must remain unchanged and no sale is reported.
[ ] 8. Confirm an order; stock decreases by the purchased quantity.
[ ] 9. Try ordering more than the displayed available stock; it is rejected.
[ ] 10. Log in using all five owner ID/password pairs.
[ ] 11. Add a product; it appears under that owner and remains after restart.
[ ] 12. Update a product price; the new price is saved and used by students.
[ ] 13. Update stock; the new quantity is visible in the student shop.
[ ] 14. Remove a product with confirmation; decline once and confirm once.
[ ] 15. View sales; only completed order items for the logged-in shop count.
[ ] 16. Confirm products.txt includes inventory and quantity-sold changes.
[ ] 17. Confirm orders.txt includes successful order header/item/commit lines.
[ ] 18. Restart and verify inventory and sales history are still available.
[ ] 19. Start without products.txt; defaults are created. Make the folder
      read-only to verify a clear save error is shown.
[ ] 20. Use owner logout and student return options; both return to main menu.
[ ] 21. Choose Exit; application terminates.

CONCEPT MAPPING
---------------

C++ Concept                 Where It Is Used
Variables/constants         models.h capacities; main and module variables
int / float / double        IDs and stock; low-stock threshold; product prices
char / string / bool        file delimiters; names/categories; validation flags
Input/output                input.h helpers and menu/receipt output
Operators                   bill multiplication/addition and validation checks
Conditional statements      product, stock, input, and credential checks
switch statements           main role and shop/owner menu choices
Loops                       menus, category/product lists, file records, arrays
Arrays                      products[], cart[], sample student IDs
Functions                   student, owner, inventory, and shop modules
Structures                  Product, Student, CartItem, Order
File handling               products.txt load/save and orders.txt append/read
Pointers                     setProductPrice(Product*) and &products[index]
String manipulation         category/name storage and delimiter sanitization
Multiple source files       index.cpp, inventory.cpp, student.cpp, owner.cpp,
                            and the five shop_*.cpp files

PRESENTATION SEQUENCE
---------------------

1. Start the application and demonstrate invalid then valid student ID input.
2. Visit one shop, add a product, then visit another shop and add a second.
3. Show the cart total, cancel once, and explain that stock did not change.
4. Repeat and confirm; show the receipt.
5. Log in as the corresponding shop owner and show the reduced stock and sales.
6. Update stock or price, log out, and browse the product as a student.
7. Restart the program to show products.txt and orders.txt persistence.
8. End by choosing Exit from the main menu.

POSSIBLE TEACHER QUESTIONS
--------------------------

Q: Why use a Product structure?
A: Each product's name, price, stock, shop, and sales count belong together.
   One array of Product structures avoids parallel arrays that can get out of
   step.

Q: How do the owner and student share inventory?
A: Both modules read and update the same global products[] array. Changes are
   saved to products.txt.

Q: How is the final bill calculated?
A: Each line subtotal is product price multiplied by quantity. The program
   adds those subtotals for the order total.

Q: Why check all stock before deducting?
A: If any cart item is unavailable, checkout stops before changing any stock.
   This prevents partially deducted orders.

Q: What does the pointer in setProductPrice do?
A: A pointer stores the address of an existing Product. Passing
   &products[index] lets the function update that exact product's price.

Q: What does cin.clear() do?
A: It clears the input stream's error state after invalid input. cin.ignore()
   then discards the rest of that invalid line so another input can be read.

Q: Why are order details appended?
A: Append mode keeps earlier orders. The COMMIT record marks that inventory
   and order saving both completed; uncommitted details are ignored in sales.

Q: Are the owner credentials secure?
A: No. They are hard-coded sample credentials for a first-semester console
   demonstration, not production authentication.
