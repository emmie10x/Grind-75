#include<bits/stdc++.h>
using namespace std;

// Middle of the Linked List problem

/*
Given the head of a singly linked list, return the middle node of the linked list.
If there are two middle nodes, return the second middle node.
Example 1:
Input: head = [1,2,3,4,5]
Output: [3,4,5]
Example 2:
Input: head = [1,2,3,4,5,6]
Output: [4,5,6]
*/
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
        ListNode* slow = head; // Initialize slow pointer
        ListNode* fast = head; // Initialize fast pointer

        // Move fast pointer two steps and slow pointer one step
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;           // Move slow by 1
            fast = fast->next->next;     // Move fast by 2
        }

        return slow; // Slow pointer will be at the middle node
    }
};
int main(){
    // Creating a linked list for testing: 1 -> 2 -> 3 -> 4 -> 5
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    Solution obj;
    ListNode* middle = obj.middleNode(head);

    // Print the middle node and the rest of the list
    cout << "Middle Node and following nodes: ";
    while (middle != nullptr) {
        cout << middle->val << " ";
        middle = middle->next;
    }
    cout << endl;
}
/*
time complexity: O(n) where n is the number of nodes in the linked list.
space complexity: O(1) since we are using only two pointers.
*/
/*
I used the two-pointer technique to find the middle of the linked list.
I initialized two pointers, slow and fast. The slow pointer moves one step at a time,
while the fast pointer moves two steps at a time.
When the fast pointer reaches the end of the list, the slow pointer will be at the middle node.
This approach ensures a linear time complexity O(n) and constant space complexity O(1).
*/
--------------------------------------------------------------------------------