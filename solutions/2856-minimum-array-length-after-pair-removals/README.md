# 2856. Minimum Array Length After Pair Removals

- **Problem:** [LeetCode 2856 — Minimum Array Length After Pair Removals](https://leetcode.com/problems/minimum-array-length-after-pair-removals/)
- **Difficulty:** Medium
- **Topics:** Array, Two Pointers, Greedy
- **Language:** C++
- **Submitted approach:** Two pointers from the first and second halves

## Problem statement

You are given an integer array `nums` sorted in non-decreasing order. In one operation, choose two indices whose values satisfy `nums[i] < nums[j]`, then remove both elements. Return the minimum possible length of the array after performing this operation any number of times.

## Constraints

- `1 <= nums.length <= 10^5`
- `1 <= nums[i] <= 10^9`
- `nums` is sorted in non-decreasing order.

## Examples

**Example 1**

```text
Input: nums = [1,2,3,4]
Output: 0
```

**Example 2**

```text
Input: nums = [1,1,2,2,3,3]
Output: 0
```

**Example 3**

```text
Input: nums = [1000000000,1000000000]
Output: 2
Explanation: Both values are equal, so they cannot be selected as a valid pair.
```

**Example 4**

```text
Input: nums = [2,3,4,4,4]
Output: 1
```

## Approach: Two Pointers

1. Set `i = 0` to point to the first half of the sorted array, and `j = n / 2` to point to the second half.
2. Initialize `res = n`, representing the number of elements remaining before any removals.
3. Compare `nums[i]` with `nums[j]`.
4. If `nums[i] < nums[j]`, these two values can form a valid pair. Remove both conceptually by subtracting 2 from `res`, then move both pointers forward.
5. Otherwise, the current second-half value is not large enough to pair with `nums[i]`. Move only `j` forward to find a larger value.
6. Continue while the first pointer is within the first half and the second pointer is within the array. Return `res`.

Because the array is sorted, moving the second pointer forward is sufficient when the current pair is invalid. Each successful match accounts for one possible removal operation.

## Complexity analysis

- **Time:** `O(n)` — both pointers move only forward, so each index is visited at most once.
- **Auxiliary space:** `O(1)` — only a fixed number of variables are used.

## C++ solution

This preserves the code supplied by the user, with the same two-pointer logic.

```cpp
class Solution {
public:
    int minLengthAfterRemovals(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = n / 2;
        int res = n;
        while (i < n / 2 && j < n) {
            if (nums[i] < nums[j]) {
                res = res - 2;
                i++;
                j++;
            } else {
                j++;
            }
        }
        return res;
    }
};
```

## Official reference

See the [official LeetCode problem page](https://leetcode.com/problems/minimum-array-length-after-pair-removals/) for the canonical statement and test cases.
