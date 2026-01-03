#include<bits/stdc++.h>
using namespace std;

// Lowest Common Ancestor of a Binary Tree problem

/*
Given a binary tree, find the lowest common ancestor (LCA) of two given nodes in the tree.
According to the definition of LCA on Wikipedia: "The lowest common ancestor is defined between two nodes p and q as the lowest node in T that has both p and q as descendants (where we allow a node to be a descendant of itself)."
Example 1:  
Input: root = [3,5,1,6,2,0,8,null,null,7,4], p = 5, q = 1
Output: 3
Explanation: The LCA of nodes 5 and 1 is 3.
Example 2:
Input: root = [3,5,1,6,2,0,8,null,null,7,4], p = 5, q = 4
Output: 5
Explanation: The LCA of nodes 5 and 4 is 5, since a node can be a descendant of itself according to the LCA definition.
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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // Base case
        if (root == nullptr || root == p || root == q) {
            return root;
        }

        // Search in left and right subtrees
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        // If both left and right are non-null, root is the LCA
        if (left != nullptr && right != nullptr) {
            return root;
        }

        // Otherwise return the non-null child
        return left != nullptr ? left : right;
    }
};

int main(){
    /*
        Constructing the following binary tree:
              3
             / \
            5   1
           / \ / \
          6  2 0  8
            / \
           7   4
    */
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(5);
    root->right = new TreeNode(1);
    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);
    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);
    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);

    TreeNode* p = root->left; // Node with value 5
    TreeNode* q = root->right; // Node with value 1

    Solution obj;
    TreeNode* lca = obj.lowestCommonAncestor(root, p, q);
    if (lca != nullptr) {
        cout << "Lowest Common Ancestor of " << p->val << " and " << q->val << " is: " << lca->val << endl;
    } else {
        cout << "Lowest Common Ancestor not found." << endl;
    }
}

/*
time complexity: O(n) where n is the number of nodes in the binary tree.
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive approach to traverse the binary tree.
For each node, I checked if it matches either of the target nodes (p or q).
If a match is found, I return that node up the recursion stack.
If both left and right recursive calls return non-null values, it means p and q are found in different subtrees, making the current node their lowest common ancestor.
If only one side returns a non-null value, I propagate that value up the stack.
This approach ensures that we find the lowest common ancestor efficiently in a single traversal of the tree.
*/

--------------------------------------------------------------------------------
