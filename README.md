# Longest Valid Parentheses

## Problem
In this program, we have to find the length of the longest valid parentheses in a given string.

## How I Solved It
- I used a stack.
- First, I pushed -1 into the stack.
- If I found '(', I stored its index.
- If I found ')', I removed one index from the stack.
- If the stack became empty, I stored the current index.
- Otherwise, I calculated the current valid length.
- Finally, I returned the largest length.

## Time Complexity
O(n)

## Space Complexity
O(n)

## Language
C++
