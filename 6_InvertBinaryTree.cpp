#include<bits/stdc++.h>
using namespace std;

//invert Binary Tree problem
/*
Given the root of a binary tree, invert the tree, and return its root.
Example 1:
Input: root = [4,2,7,1,3,6,9]
Output: [4,7,2,9,6,3,1]
Example 2:
Input: root = [2,1,3]
Output: [2,3,1]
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
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) {
            return nullptr;
        }
        // Swap the left and right children
        TreeNode* temp = root->left;
        root->left = invertTree(root->right);
        root->right = invertTree(temp);
        return root;
    }
};
/*
time complexity: O(n) where n is the number of nodes in the tree.   
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive approach to invert the binary tree.
For each node, I swapped its left and right children and recursively called the function on both children.
This effectively inverts the entire tree in a depth-first manner.
*/
int main(){
    /*
        Constructing the following binary tree:
              4
             / \
            2   7
           / \ / \
          1  3 6  9
    */
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(9);

    Solution obj;
    TreeNode* invertedRoot = obj.invertTree(root);

    // The inverted tree should be:
    /*
              4
             / \
            7   2
           / \ / \
          9  6 3  1
    */
    return 0;
}
/*
time complexity: O(n) where n is the number of nodes in the tree.
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive approach to invert the binary tree.
For each node, I swapped its left and right children and recursively called the function on both children.
This effectively inverts the entire tree in a depth-first manner.

i used recursion because it allows me to easily traverse the tree and swap the children at each node.
The base case handles null nodes, and the recursive calls ensure that all nodes are processed.
*/

------------------------------------------------------------------------------------