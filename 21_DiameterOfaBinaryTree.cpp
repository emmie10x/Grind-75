#include<bits/stdc++.h>
using namespace std;

// diameter of a Binary Tree problem

/*
Given the root of a binary tree, return the length of the diameter of the tree.
The diameter of a binary tree is the length of the longest path between any two nodes in a tree. This path may or may not pass through the root.
The length of a path between two nodes is represented by the number of edges between them.
Example 1:
Input: root = [1,2,3,4,5]
Output: 4
Explanation: 4 is the length of the path [4,2,1,3] or [5,2,1,3].
Example 2:
Input: root = [1,2]
Output: 1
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
    int diameter = 0;

    int height(TreeNode* node) {
        if (node == nullptr) {
            return 0; // Height of an empty subtree is 0
        }

        int leftHeight = height(node->left);   // Height of left subtree
        int rightHeight = height(node->right); // Height of right subtree

        // Update the diameter if the path through this node is larger
        diameter = max(diameter, leftHeight + rightHeight);

        return max(leftHeight, rightHeight) + 1; // Return height of the subtree
    }

    int diameterOfBinaryTree(TreeNode* root) {
        height(root); // Compute heights and update diameter
        return diameter; // Return the final diameter
    }
};
int main(){
    /*
        Constructing the following binary tree:
              1
             / \
            2   3
           / \
          4   5
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution obj;
    int diameter = obj.diameterOfBinaryTree(root);
    cout<<"The diameter of the binary tree is: "<<diameter<<endl;
}
/*
time complexity: O(n) where n is the number of nodes in the tree.
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive approach to calculate the height of each subtree.
For each node, I calculated the heights of its left and right subtrees.
I updated the diameter by checking if the sum of the heights of the left and right subtrees is greater than the current diameter.
Finally, I returned the diameter after traversing the entire tree.
*/

--------------------------------------------------------------------------------

/*
Approach: Post-order Traversal (O(n))
Use post-order traversal to calculate the height of each subtree.
For each node, calculate the heights of its left and right subtrees.
Update the diameter by checking if the sum of the heights of the left and right subtrees is greater than the current diameter.
Time complexity = O(n) since we visit each node once.
Space complexity = O(h) where h is the height of the tree due to recursion stack.
*/  
class Solution {
public:
    int diameter = 0;

    int height(TreeNode* node) {
        if (node == nullptr) {
            return 0; // Height of an empty subtree is 0
        }

        int leftHeight = height(node->left);   // Height of left subtree
        int rightHeight = height(node->right); // Height of right subtree

        // Update the diameter if the path through this node is larger
        diameter = max(diameter, leftHeight + rightHeight);

        return max(leftHeight, rightHeight) + 1; // Return height of the subtree
    }

    int diameterOfBinaryTree(TreeNode* root) {
        height(root); // Compute heights and update diameter
        return diameter; // Return the final diameter
    }
};
int main(){
    /*
        Constructing the following binary tree:
              1
             / \
            2   3
           / \
          4   5
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution obj;
    int diameter = obj.diameterOfBinaryTree(root);
    cout<<"The diameter of the binary tree is: "<<diameter<<endl;
}
/*
time complexity: O(n) where n is the number of nodes in the tree.
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive approach to calculate the height of each subtree.
For each node, I calculated the heights of its left and right subtrees.
I updated the diameter by checking if the sum of the heights of the left and right subtrees is greater than the current diameter.
Finally, I returned the diameter after traversing the entire tree.
*/

--------------------------------------------------------------------------------

/*
Approach: Depth-First Search (DFS) with Global Variable (O(n))
Use Depth-First Search (DFS) to traverse the tree and calculate the height of each subtree.
For each node, calculate the heights of its left and right subtrees.
Update the diameter by checking if the sum of the heights of the left and right subtrees is greater than the current diameter.
Time complexity = O(n) since we visit each node once.
Space complexity = O(h) where h is the height of the tree due to recursion stack.
*/
class Solution {
public:
    int diameter = 0;

    int dfs(TreeNode* node) {
        if (node == nullptr) {
            return 0; // Height of an empty subtree is 0
        }

        int leftHeight = dfs(node->left);   // Height of left subtree
        int rightHeight = dfs(node->right); // Height of right subtree

        // Update the diameter if the path through this node is larger
        diameter = max(diameter, leftHeight + rightHeight);

        return max(leftHeight, rightHeight) + 1; // Return height of the subtree
    }

    int diameterOfBinaryTree(TreeNode* root) {
        dfs(root); // Compute heights and update diameter
        return diameter; // Return the final diameter
    }
};
int main(){
    /*
        Constructing the following binary tree:
              1
             / \
            2   3
           / \
          4   5
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution obj;
    int diameter = obj.diameterOfBinaryTree(root);
    cout<<"The diameter of the binary tree is: "<<diameter<<endl;
}
/*
time complexity: O(n) where n is the number of nodes in the tree.
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive DFS approach to calculate the height of each subtree.
For each node, I calculated the heights of its left and right subtrees.
I updated the diameter by checking if the sum of the heights of the left and right subtrees is greater than the current diameter.
Finally, I returned the diameter after traversing the entire tree.
*/

------------------------------------------------------------------------------

/*
Approach: Recursive Height Calculation (O(n))
Use recursion to calculate the height of each subtree.
For each node, calculate the heights of its left and right subtrees.
Update the diameter by checking if the sum of the heights of the left and right subtrees is greater than the current diameter.
Time complexity = O(n) since we visit each node once.
Space complexity = O(h) where h is the height of the tree due to recursion stack.
*/
class Solution {
public:
    int diameter = 0;

    int height(TreeNode* node) {
        if (node == nullptr) {
            return 0; // Height of an empty subtree is 0
        }

        int leftHeight = height(node->left);   // Height of left subtree
        int rightHeight = height(node->right); // Height of right subtree

        // Update the diameter if the path through this node is larger
        diameter = max(diameter, leftHeight + rightHeight);

        return max(leftHeight, rightHeight) + 1; // Return height of the subtree
    }
    int diameterOfBinaryTree(TreeNode* root) {
        height(root); // Compute heights and update diameter
        return diameter; // Return the final diameter
    }
};
int main(){
    /*
        Constructing the following binary tree:
              1
             / \
            2   3
           / \
          4   5
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution obj;
    int diameter = obj.diameterOfBinaryTree(root);
    cout<<"The diameter of the binary tree is: "<<diameter<<endl;
}
/*
time complexity: O(n) where n is the number of nodes in the tree.
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive approach to calculate the height of each subtree.
For each node, I calculated the heights of its left and right subtrees.
I updated the diameter by checking if the sum of the heights of the left and right subtrees is greater than the current diameter.
Finally, I returned the diameter after traversing the entire tree.
*/

--------------------------------------------------------------------------------    
/*
Approach: Recursive Depth Calculation (O(n))
Use recursion to calculate the depth of each subtree.
For each node, calculate the depths of its left and right subtrees.
Update the diameter by checking if the sum of the depths of the left and right subtrees is greater than the current diameter.
Time complexity = O(n) since we visit each node once.
Space complexity = O(h) where h is the height of the tree due to recursion stack.
*/
class Solution {
public:
    int diameter = 0;

    int depth(TreeNode* node) {
        if (node == nullptr) {
            return 0; // Depth of an empty subtree is 0
        }

        int leftDepth = depth(node->left);   // Depth of left subtree
        int rightDepth = depth(node->right); // Depth of right subtree

        // Update the diameter if the path through this node is larger
        diameter = max(diameter, leftDepth + rightDepth);

        return max(leftDepth, rightDepth) + 1; // Return depth of the subtree
    }

    int diameterOfBinaryTree(TreeNode* root) {
        depth(root); // Compute depths and update diameter
        return diameter; // Return the final diameter
    }
};
int main(){
    /*
        Constructing the following binary tree:
              1
             / \
            2   3
           / \
          4   5
    */
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);

    Solution obj;
    int diameter = obj.diameterOfBinaryTree(root);
    cout<<"The diameter of the binary tree is: "<<diameter<<endl;
}
/*
time complexity: O(n) where n is the number of nodes in the tree.
space complexity: O(h) where h is the height of the tree due to recursion stack.
*/
/*
I used a recursive approach to calculate the depth of each subtree.
For each node, I calculated the depths of its left and right subtrees.
I updated the diameter by checking if the sum of the depths of the left and right subtrees is greater than the current diameter.
Finally, I returned the diameter after traversing the entire tree.
*/
--------------------------------------------------------------------------------