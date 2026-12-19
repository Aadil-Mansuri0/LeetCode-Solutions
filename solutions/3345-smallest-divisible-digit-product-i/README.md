# 3345. Smallest Divisible Digit Product I

- **Problem:** [LeetCode 3345 — Smallest Divisible Digit Product I](https://leetcode.com/problems/smallest-divisible-digit-product-i/)
- **Difficulty:** Easy
- **Topics:** Math, Enumeration
- **Language:** C++
- **Submitted approach:** Brute-force enumeration with digit product

## Problem statement

You are given two integers, `n` and `t`. Find the smallest integer greater than or equal to `n` such that the product of all its digits is divisible by `t`.

## Constraints

- `1 <= n <= 100`
- `1 <= t <= 10`

## Examples

**Example 1**

```text
Input: n = 10, t = 2
Output: 10
Explanation: The digit product of 10 is 1 * 0 = 0, and 0 is divisible by 2.
```

**Example 2**

```text
Input: n = 15, t = 3
Output: 16
Explanation: The digit product of 15 is 1 * 5 = 5, which is not divisible by 3. The digit product of 16 is 1 * 6 = 6, which is divisible by 3.
```

## Approach: Brute Force / Enumeration

1. Start checking from `n), using the variable `num`.
2. For each candidate, copy it into `temp) and initialize `product = 1`.
3. Extract the last digit using `temp % 10`, multiply it into `product`, and remove that digit using `temp / 10`.
4. Once all digits are processed, check whether `product % t == 0`.
5. If the condition is true, return the current candidate `num`.
6. Otherwise, increment `num` and repeat.

Candidates are checked in increasing order, so the first valid candidate is the smallest valid answer. A candidate containing digit zero has digit product zero, which is divisible by every positive `t).

## Complexity analysis

Let `d` be the number of digits in a candidate and `k` be the number of candidates checked.

- **Time:** `O(k * d)` — each candidate's digits are processed once. Under the given constraints, a valid candidate is found within at most 10 candidates, so this is effectively `O(1)`.
- **Auxiliary space:** `O(1)` — only a fixed number of integer variables are used.

## C++ solution

This preserves the code supplied by the user, with the same approach and logic.

```cpp
class Solution {
public:
    int smallestNumber(int n, int t) {
        int num = n;
        while (true) {

            int temp = num;
            int product = 1;

            while (temp > 0) {
                int digit = temp % 10;
                product = product * digit;
                temp = temp / 10;
            }

            if (product % t == 0) {
                return num;
            }

            num = num + 1;
        }
    }
};
```

## Official reference

See the [official LeetCode problem page](https://leetcode.com/problems/smallest-divisible-digit-product-i/) for the canonical statement and test cases.
