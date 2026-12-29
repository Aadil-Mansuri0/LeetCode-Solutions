# 19. Remove Nth Node From End of List

- **Problem:** [LeetCode 19 — Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/)
- **Difficulty:** Medium
- **Topics:** Linked List, Two Passes
- **Language:** C++
- **Submitted approach:** Count the list length, then delete the target node

## Problem statement

Given the head of a singly linked list, remove the `n`th node from the end of the list and return the head of the updated list.

## Constraints

- The number of nodes in the list is `sz`.
- `1 <= sz <= 30`
- `0 <= Node.val <= 100`
- `1 <= n <= sz`

## Examples

**Example 1**

```text
Input: head = [1,2,3,4,5], n = 2
Output: [1,2,3,5]
Explanation: The second node from the end (value 4) is removed.
```

**Example 2**

```text
Input: head = [1], n = 1
Output: []
```

**Example 3**

```text
Input: head = [1,2], n = 1
Output: [1]
```

## Approach: Two traversals using length

1. Traverse the linked list once and count the total number of nodes in `len`.
2. If `len == n`, the head itself is the node to remove. Move `head` to `head->next` and return it.
3. Otherwise, calculate the target node's 1-based position from the beginning as `len - n + 1`.
4. Move `temp` to the node immediately before the target node.
5. Skip the target node by setting `temp->next = temp->next->next`.
6. Return the original head pointer.

The first traversal finds the list length. The second traversal reaches the previous node so its link can bypass the node being removed.

## Complexity analysis

- **Time:** `O(n)` — one traversal counts the nodes and another may traverse to the node before the target.
- **Auxiliary space:** `O(1)` — only a fixed number of pointers and integer variables are used.

## C++ solution

This preserves the code supplied by the user, with formatting cleaned up.

```cpp
/**
 * Definition for singly linked list.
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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len = 0;
        ListNode* temp = head;

        while (temp != NULL) {
            len++;
            temp = temp->next;
        }

        if (len == n) {
            head = head->next;
            return head;
        }

        int m = len - n + 1;
        int idx = m - 1;
        temp = head;

        for (int i = 1; i <= idx - 1; i++) {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        return head;
    }
};
```

## Official reference

See the [official LeetCode problem page](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) for the canonical statement and test cases.
