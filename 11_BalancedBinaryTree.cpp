#include<bits/stdc++.h>
using namespace std;

// Balanced Binary Tree problem

/*
Given a binary tree, determine if it is height-balanced.
A height-balanced binary tree is defined as a binary tree in which the depth of the two subtrees of every node never differs by more than one.
Example 1:
Input: root = [3,9,20,null,null,15,7]
Output: true    
Example 2:
Input: root = [1,2,2,3,3,null,null,4,4]
Output: false
*/
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution { 
public:
    int checkBalance(TreeNode* node) {
        if (node == nullptr) {
            return 0; // Height of an empty subtree is 0
        }

        int leftHeight = checkBalance(node->left);
        if (leftHeight == -1) {
            return -1; // Left subtree is unbalanced
        }

        int rightHeight = checkBalance(node->right);
        if (rightHeight == -1) {
            return -1; // Right subtree is unbalanced
        }

        if (abs(leftHeight - rightHeight) > 1) {
            return -1; // Current node is unbalanced
        }

        return max(leftHeight, rightHeight) + 1; // Return height of the subtree
    }

    bool isBalanced(TreeNode* root) {
        return checkBalance(root) != -1; // If the result is -1, the tree is unbalanced
    }
};

int main(){
    /*
        Constructing the following binary tree:
              3
             / \
            9   20
                / \
               15  7
    */
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    Solution obj;
    if(obj.isBalanced(root)){
        cout<<"The binary tree is balanced"<<endl;
    }
    else{
        cout<<"The binary tree is not balanced"<<endl;
    }
}
/*
time complexity: O(n) where n is the number of nodes in the tree.
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive helper function checkBalance to determine the height of each subtree.    
For each node, I checked the heights of its left and right subtrees.
If the height difference exceeds 1, I returned -1 to indicate the tree is unbalanced.
If both subtrees are balanced, I returned the height of the subtree rooted at the current node.
The main function isBalanced calls this helper and checks if the result is -1 to determine if the entire tree is balanced.
*/

----------------------------------------------------------------------------------

/*
approach 12: Using Vector (O(n))
Use a vector to store the heights of subtrees and check balance during a post-order traversal.  
Time complexity = O(n) since we visit each node once.
Space complexity = O(n) due to the vector storing heights of subtrees.
*/
class Solution {
public:
    bool isBalancedUtil(TreeNode* node, vector<int>& heights) {
        if (node == nullptr) {
            heights.push_back(0); // Height of an empty subtree is 0
            return true;
        }

        int leftHeight = 0, rightHeight = 0;
        if (!isBalancedUtil(node->left, heights) || !isBalancedUtil(node->right, heights)) {
            return false; // One of the subtrees is unbalanced
        }

        leftHeight = heights.back(); heights.pop_back();
        rightHeight = heights.back(); heights.pop_back();

        if (abs(leftHeight - rightHeight) > 1) {
            return false; // Current node is unbalanced
        }

        heights.push_back(max(leftHeight, rightHeight) + 1); // Store height of the subtree
        return true;
    }

    bool isBalanced(TreeNode* root) {
        vector<int> heights;
        return isBalancedUtil(root, heights);
    }
};
int main(){
    /*
        Constructing the following binary tree:
              1
             / \
            2   2
           / \
          3   3
         / \
        4   4
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(2);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(3);
    root->left->left->left = new TreeNode(4);
    root->left->left->right = new TreeNode(4);

    Solution obj;
    if(obj.isBalanced(root)){
        cout<<"The binary tree is balanced"<<endl;
    }
    else{
        cout<<"The binary tree is not balanced"<<endl;
    }
}

/*
time complexity: O(n) where n is the number of nodes in the tree.
space complexity: O(n) due to the vector storing heights of subtrees.
*/
/*
I used a recursive helper function isBalancedUtil that takes a vector to store the heights of subtrees.
For each node, I checked the heights of its left and right subtrees stored in the vector .
If the height difference exceeds 1, I returned false to indicate the tree is unbalanced.    
If both subtrees are balanced, I stored the height of the subtree rooted at the current node in the vector.
The main function isBalanced calls this helper and returns the result.
*/
--------------------------------------------------------------------------------

