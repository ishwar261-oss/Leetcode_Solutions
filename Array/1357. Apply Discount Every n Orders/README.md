# 1357. Apply Discount Every n Orders

**Platform:** LeetCode  
**Difficulty:** Medium  
**Topics:** Hash Map, Design, Simulation  
**Language:** C++

## Problem Description

Design a cashier system that applies a given discount percentage to every nth customer.

The system receives product IDs and their corresponding prices. For every customer, it calculates the total bill based on the purchased products and quantities.

If the customer is the nth customer, the specified discount is applied to the total bill.

## Approach: Hash Map + Design

1. Store the discount percentage and customer interval.
2. Use an unordered map to store product IDs with their prices.
3. Maintain a counter to track the number of customers.
4. Calculate the bill by multiplying each product's price by its quantity.
5. Check whether the current customer count is divisible by n.
6. Apply the discount when the condition is satisfied.
7. Return the final bill.

## Complexity Analysis

- **Time Complexity:** O(m) per getBill() call, where m is the number of products in the order.
- **Space Complexity:** O(p), where p is the number of products stored in the hash map.

## Key Concepts

- Hash Map
- Object-Oriented Programming
- Class Design
- Simulation
- Unordered Map