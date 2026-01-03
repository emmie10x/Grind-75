#include<bits/stdc++.h>
using namespace std;

// Linked List Cycle problem
/*
Given head, the head of a linked list, determine if the linked list has a cycle in it.
There is a cycle in a linked list if there is some node in the list that can be reached again by continuously following the next pointer.s. Internally, pos is used to denote the index of the node that tail's next pointer is connected to. Note that pos is not passed as a parameter.
Return true if there is a cycle in the linked list. Otherwise, return false.
Example 1: 
Input: head = [3,2,0,-4], pos = 1
Output: true
Explanation: There is a cycle in the linked list, where the tail connects to the 1st node (0-indexed).
Example 2:
Input: head = [1,2], pos = 0
Output: true
Explanation: There is a cycle in the linked list, where the tail connects to the 0th node.
Example 3:
Input: head = [1], pos = -1
Output: false
Explanation: There is no cycle in the linked list.
*/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(nullptr) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        if (head == nullptr) {
            return false; // An empty list cannot have a cycle
        }

        ListNode* slow = head; // Initialize slow pointer
        ListNode* fast = head; // Initialize fast pointer

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;           // Move slow pointer by 1
            fast = fast->next->next;     // Move fast pointer by 2

            if (slow == fast) {
                return true; // Cycle detected
            }
        }

        return false; // No cycle found
    }
};
int main(){
    // Creating a linked list with a cycle for testing
    ListNode* head = new ListNode(3);
    head->next = new ListNode(2);
    head->next->next = new ListNode(0);
    head->next->next->next = new ListNode(-4);
    head->next->next->next->next = head->next; // Creating a cycle here

    Solution obj;
    if(obj.hasCycle(head)){
        cout<<"The linked list has a cycle"<<endl;
    }
    else{
        cout<<"The linked list does not have a cycle"<<endl;
    }
}
/*
time complexity: O(n) where n is the number of nodes in the linked list.
space complexity: O(1) since we are using only two pointers.
*/
/*
I used Floyd's Cycle-Finding Algorithm (Tortoise and Hare algorithm) to detect the cycle.
I initialized two pointers, slow and fast. The slow pointer moves one step at a time, while the fast pointer moves two steps at a time.
If there is a cycle, the fast pointer will eventually meet the slow pointer.    
If the fast pointer reaches the end of the list (nullptr), then there is no cycle.
This approach ensures a linear time complexity O(n) and constant space complexity O(1).
*/

----------------------------------------------------------------------------------

/*
Approach: Hash Set (O(n))
Use a hash set to store visited nodes.
Traverse the linked list, and for each node, check if it is already in the set.
If it is, a cycle is detected; return true.
If not, add the node to the set and continue.
Time complexity = O(n) since we may need to traverse the entire list.
Space complexity = O(n) in the worst case if there is no cycle and we store all nodes.
*/  
class Solution {
public:
    bool hasCycle(ListNode *head) {
        unordered_set<ListNode*> visited; // Hash set to store visited nodes
        ListNode* current = head;

        while (current != nullptr) {
            // If the current node is already in the set, a cycle is detected
            if (visited.find(current) != visited.end()) {
                return true;
            }
            // Add the current node to the set
            visited.insert(current);
            current = current->next; // Move to the next node
        }

        return false; // No cycle found
    }
};
int main(){
    // Creating a linked list with a cycle for testing
    ListNode* head = new ListNode(3);
    head->next = new ListNode(2);
    head->next->next = new ListNode(0);
    head->next->next->next = new ListNode(-4);
    head->next->next->next->next = head->next; // Creating a cycle here

    Solution obj;
    if(obj.hasCycle(head)){
        cout<<"The linked list has a cycle"<<endl;
    }
    else{
        cout<<"The linked list does not have a cycle"<<endl;
    }
}
/*
time complexity: O(n) where n is the number of nodes in the linked list.
space complexity: O(n) in the worst case if there is no cycle and we store all nodes.
*/  
/*
I used a hash set to keep track of the nodes I have visited while traversing the linked list.
For each node, I checked if it was already in the set. If it was, I returned true, indicating a cycle.
If not, I added the node to the set and continued traversing.   
If I reached the end of the list (nullptr), I returned false, indicating no cycle.
This approach ensures a linear time complexity O(n) but uses additional space O(n) for the hash set.
*/  
--------------------------------------------------------------------------------