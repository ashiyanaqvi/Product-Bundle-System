# Product Bundle Pricing Engine

## Project ID
P222

## Project Description

Product Bundle Pricing Engine is a terminal-based C++ application developed using Object-Oriented Programming (OOP) concepts.

The system allows users to:

- Add multiple products
- Create product bundles
- View products and bundles
- Calculate product prices
- Apply quantity discounts
- Apply bundle discounts
- Merge bundles using operator overloading

This project simulates bundle pricing systems commonly used in e-commerce platforms.

--------------------------------------------------

## OOP Concepts Implemented

✓ Classes and Objects

✓ Structures

✓ Constructors

✓ Array of Objects

✓ Function Overloading

✓ Operator Overloading

--------------------------------------------------

## Classes Used

1. Product (Structure)

2. Bundle (Class)

3. PricingEngine (Class)

--------------------------------------------------

## Features

### 1. Add Multiple Products

Users can add multiple products at once.

Example:

Laptop - Rs.50000

Gaming Keyboard - Rs.4000

Face Wash - Rs.300

--------------------------------------------------

### 2. Create Product Bundles

Users can create custom bundles by selecting products.

Example:

Tech Pack
- Laptop
- Gaming Keyboard
- Power Bank

--------------------------------------------------

### 3. Product Pricing

Single Product Pricing:
- Calculates the price of a single product.

Quantity Discount Pricing:
- Applies discounts when products are purchased in larger quantities.

Bundle Pricing:
- Applies an additional discount to product bundles.

--------------------------------------------------

### 4. Bundle Merging

Two bundles can be merged using the overloaded '+' operator.

Example:

Tech Pack + Office Pack

--------------------------------------------------

### 5. View Priced Bundle List

Displays:

- Bundle Name
- Products in Bundle
- Original Price
- Discounted Bundle Price

--------------------------------------------------

## Function Overloading

Implemented in the PricingEngine class.

Examples:

price(Product p)

price(Product p, int quantity)

price(double bundleTotal)

--------------------------------------------------

## Operator Overloading

Implemented in the Bundle class.

Example:

Bundle operator+(const Bundle& other)

--------------------------------------------------

## Sample Menu

1. Add Products

2. View Products

3. Create Bundle

4. View Bundles

5. Show Pricing

6. Merge First Two Bundles

7. Exit

--------------------------------------------------

## Technologies Used

Language: C++

Concepts Used:
- OOP
- Structures
- Function Overloading
- Operator Overloading
- Constructors
- STL Vector

--------------------------------------------------

## Author

Ashiya Mariyam

--------------------------------------------------

## Learning Outcomes

- Classes and Objects
- Structures
- Constructors
- Function Overloading
- Operator Overloading
- Array of Objects
- Menu Driven Programming
- Product Bundle Management

--------------------------------------------------

## Conclusion

This project successfully demonstrates the implementation of major OOP concepts through a real-world Product Bundle Pricing Engine. The system allows efficient product management, bundle creation, pricing calculations, and bundle merging using operator overloading.
