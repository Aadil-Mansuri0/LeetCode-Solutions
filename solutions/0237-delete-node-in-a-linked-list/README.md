# 237. Delete Node in a Linked List

- **Problem:** [LeetCode 237 — Delete Node in a Linked List](https://leetcode.com/problems/delete-node-in-a-linked-list/)
- **Difficulty:** Medium
- **Topics:** Linked List
- **Language:** C++
- **Submitted approach:** Copy the next node's value, then skip the next node

## Problem statement

You are given a node from a singly linked list that must be deleted. You are not given the head of the list. The given node is guaranteed not to be the tail node. Delete it from the linked list.

## Constraints

- The number of nodes in the list is in the range `[2, 1000]`.
- `-1000 <= Node.val <= 1000`
- The value of each node is unique.
- The given node is not the last node of the linked list.

## Examples

**Example 1**

```text
Input: head = [4,5,1,9], node = 5
Output: [4,1,9]
Explanation: The node with value 5 is removed.
```

**Example 2**

```text
Input: head = [4,5,1,9], node = 1
Output: [4,5,9]
Explanation: The node with value 1 is removed.
```

## Approach: Copy and skip the next node

Normally, deleting a node in a singly linked list requires access to the previous node. Here, the previous node and head are not provided. The given node is guaranteed to have a next node, so we can:

1. Copy the value of the next node into the given node.
2. Change the given node's `next` pointer to point to the node after the next node.

This makes the given node behave as if it has been deleted. The actual next node is bypassed.

## Complexity analysis

- **Time:** `O(1)` — only two pointer/value assignments are performed.
- **Auxiliary space:** `O(1)` — no extra data structure is used.

## C++ solution

This preserves the code supplied by the user, with formatting cleaned up.

```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        node->val = node->next->val;
        node->next = node->next->next;
    }
};
```

## Important note

This method works because the given node is guaranteed not to be the tail node. It does not physically delete the given node object; it copies the next node's value and bypasses the next node.

## Official reference

See the [official LeetCode problem page](https://leetcode.com/problems/delete-node-in-a-linked-list/) for the canonical statement and test cases.
