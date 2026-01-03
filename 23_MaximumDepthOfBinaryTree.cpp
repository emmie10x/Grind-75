#include<bits/stdc++.h>
using namespace std;

// Maximum Depth of Binary Tree problem

/*
Given the root of a binary tree, return its maximum depth.
A binary tree's maximum depth is the number of nodes along the longest path from the root node down to the farthest leaf node.
Example 1:
Input: root = [3,9,20,null,null,15,7]
Output: 3
Example 2:
Input: root = [1,null,2]
Output: 2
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
    int maxDepth(TreeNode* root) {
        if (root == nullptr) {
            return 0; // Base case: empty tree has depth 0
        }

        // Recursively find the depth of left and right subtrees
        int leftDepth = maxDepth(root->left);
        int rightDepth = maxDepth(root->right);

        // The maximum depth is the greater of the two depths plus one for the current node
        return max(leftDepth, rightDepth) + 1;
    }
};
int main(){
    /*
        Constructing the following binary tree:
              3
             / \
            9   20
               /  \
              15   7
    */
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    Solution obj;
    int depth = obj.maxDepth(root);
    cout<<"The maximum depth of the binary tree is: "<<depth<<endl;
}
/*
time complexity: O(n) where n is the number of nodes in the tree.
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive approach to calculate the maximum depth of the binary tree.
For each node, I recursively calculated the depths of its left and right subtrees.
I returned the greater of the two depths plus one for the current node.
This effectively computes the maximum depth by exploring all paths from the root to the leaves.
*/

--------------------------------------------------------------------------------
