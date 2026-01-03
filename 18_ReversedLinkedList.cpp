#include<bits/stdc++.h>
using namespace std;

// Reversed Linked List problem
/*
Given the head of a singly linked list, reverse the list, and return the reversed list.
Example 1:
Input: head = [1,2,3,4,5]
Output: [5,4,3,2,1]
Example 2:
Input: head = [1,2]
Output: [2,1]
Example 3:
Input: head = []
Output: []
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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr; // Previous node
        ListNode* curr = head;    // Current node

        while (curr != nullptr) {
            ListNode* nextTemp = curr->next; // Store next node
            curr->next = prev;                // Reverse the link
            prev = curr;                      // Move prev to current
            curr = nextTemp;                  // Move to next node
        }
        return prev; // New head of the reversed list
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
    ListNode* reversedHead = obj.reverseList(head);

    // Print the reversed linked list
    cout << "Reversed Linked List: ";
    ListNode* current = reversedHead;
    while (current != nullptr) {
        cout << current->val << " ";
        current = current->next;
    }
    cout << endl;
}
/*
time complexity: O(n) where n is the number of nodes in the linked list.
space complexity: O(1) since we are using only a constant amount of extra space.
*/
/*
I used an iterative approach to reverse the linked list.
I maintained three pointers: prev, curr, and nextTemp.
In each iteration, I stored the next node, reversed the link of the current node to point to the previous node,
and then moved the prev and curr pointers one step forward.
This process continued until all nodes were processed, resulting in a reversed linked list.
*/
--------------------------------------------------------------------------------
/*
approach 2: Using ASCII Values (O(n))
Use two pointers, one starting at the beginning and the other at the end of the string.
Move the pointers towards each other, skipping non-alphanumeric characters.
Compare the characters at both pointers using ASCII values, ignoring case.
If all characters match, return true; otherwise, return false.
Time complexity = O(n) since we traverse the string once.
Space complexity = O(1) since we use only a constant amount of extra space.
*/
class Solution { 
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {
            // Move left pointer to the next alphanumeric character
            while (left < right && !isalnum(s[left])) {
                left++;
            }
            // Move right pointer to the previous alphanumeric character
            while (left < right && !isalnum(s[right])) {
                right--;
            }
            // Compare characters using ASCII values
            char leftChar = s[left];
            char rightChar = s[right];
            if (leftChar >= 'A' && leftChar <= 'Z') {
                leftChar += 32; // Convert to lowercase
            }
            if (rightChar >= 'A' && rightChar <= 'Z') {
                rightChar += 32; // Convert to lowercase
            }
            if (leftChar != rightChar) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
int main(){
    string s = "A man, a plan, a canal: Panama";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(1) since we are using only a constant amount of extra space.
*/
/*
I used two pointers to compare characters from both ends of the string, skipping non-alphanumeric characters 
and using ASCII values to handle case differences.
This allows me to efficiently check for palindrome properties in a single pass through the string.
*/

