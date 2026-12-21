# 876. Middle of the Linked List

- **Problem:** [LeetCode 876 — Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/)
- **Difficulty:** Easy
- **Topics:** Linked List
- **Language:** C++
- **Submitted approach:** Count the nodes, then traverse to the middle

## Problem statement

Given the head of a singly linked list, return the middle node. If the list has an even number of nodes, return the second of the two middle nodes.

## Constraints

- The number of nodes in the list is in the range `[1, 100]`.
- `1 <= Node.val <= 100`

## Examples

**Example 1**

```text
Input: head = [1,2,3,4,5]
Output: [3,4,5]
Explanation: The middle node has value 3.
```

**Example 2**

```text
Input: head = [1,2,3,4,5,6]
Output: [4,5,6]
Explanation: There are two middle nodes (3 and 4), so the second one is returned.
```

## Approach: Count length, then reach the middle

1. Initialize `len = 0` and use a temporary pointer to traverse the entire linked list.
2. Increase `len` for every node visited.
3. Calculate `mid = len / 2` using integer division.
4. Start another pointer from `head` and move it forward `mid` times.
5. Return the node where the pointer stops.

For an odd-length list, this reaches its single middle node. For an even-length list, moving `len / 2` steps reaches the second of the two middle nodes, as required.

## Complexity analysis

- **Time:** `O(n)` — one traversal counts the nodes and a second traversal reaches the middle.
- **Auxiliary space:** `O(1)` — only a fixed number of pointers and integer variables are used.

## C++ solution

This preserves the code supplied by the user, with formatting cleaned up.

```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        int len = 0;
        ListNode* temp = head;

        while (temp != NULL) {
            len++;
            temp = temp->next;
        }

        int mid = len / 2;
        ListNode* a = head;

        for (int i = 1; i <= mid; i++) {
            a = a->next;
        }

        return a;
    }
};
```

## Official reference

See the [official LeetCode problem page](https://leetcode.com/problems/middle-of-the-linked-list/) for the canonical statement and test cases.
