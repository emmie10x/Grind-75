#include<bits/stdc++.h>
using namespace std;

// Flood Fill problem
/*
An image is represented by a 2-D array of integers, each integer representing the pixel value of the image (from 0 to 65535).
Given a coordinate (sr, sc) representing the starting pixel (row and column) of the flood fill, and a pixel value newColor, "flood fill" the image.
To perform a "flood fill", consider the starting pixel, plus any pixels connected 4-directionally to the starting pixel of the same color as the starting pixel, plus any pixels connected 4-directionally to those pixels (also with the same color), and so on. Replace the color of all of the aforementioned pixels with the newColor.
Return the modified image after performing the flood fill.  
Example 1:
Input: image = [[1,1,1],[1,1,0],[1,0,1]], sr = 1, sc = 1, newColor = 2
Output: [[2,2,2],[2,2,0],[2,0,1]]
Explanation: From the center of the image (with position (sr, sc) = (1, 1)), all pixels connected by a path of the same color as the starting pixel are colored with the new color.
Note the bottom corner pixel at (2, 2) is not colored 2, because it is not 4-directionally connected to the starting pixel.
*/
/*
Approach: Depth-First Search (O(m * n))
Use Depth-First Search (DFS) to explore all connected pixels with the same color as the starting pixel.
Change the color of each visited pixel to the new color.
Time complexity = O(m * n) in the worst case, where m is the number of rows and n is the number of columns in the image.    
Space complexity = O(m * n) in the worst case due to the recursion stack.
*/  
class Solution {
public:
    void dfs(vector<vector<int>>& image, int sr, int sc, int newColor, int originalColor) {
        int rows = image.size();
        int cols = image[0].size();

        // Check for out of bounds or if the color is different
        if (sr < 0 || sr >= rows || sc < 0 || sc >= cols || image[sr][sc] != originalColor) {
            return;
        }

        // Change the color of the pixel
        image[sr][sc] = newColor;

        // Explore all 4-directionally connected pixels
        dfs(image, sr + 1, sc, newColor, originalColor); // Down
        dfs(image, sr - 1, sc, newColor, originalColor); // Up
        dfs(image, sr, sc + 1, newColor, originalColor); // Right
        dfs(image, sr, sc - 1, newColor, originalColor); // Left
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor) {
        int originalColor = image[sr][sc];
        // If the original color is the same as new color, no need to proceed
        if (originalColor != newColor) {
            dfs(image, sr, sc, newColor, originalColor);
        }
        return image;
    }
};      

int main(){
    vector<vector<int>> image = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}
    };
    int sr = 1, sc = 1, newColor = 2;
    Solution obj;
    vector<vector<int>> result = obj.floodFill(image, sr, sc, newColor);
    cout << "Modified Image after Flood Fill:" << endl;
    for (const auto& row : result) {
        for (int pixel : row) {
            cout << pixel << " ";
        }
        cout << endl;
    }
}
/*
time complexity: O(m * n) in the worst case, where m is the number of rows and n is the number of columns in the image.
space complexity: O(m * n) in the worst case due to the recursion stack.
*/
/*
I used Depth-First Search (DFS) to explore all pixels connected 4-directionally to the starting pixel that have the same color.
For each pixel visited, I changed its color to the new color.
This approach ensures that all connected pixels are updated correctly.
If the original color is the same as the new color, I skip the DFS to avoid unnecessary processing.
*/  

----------------------------------------------------------------------------------

/*
Approach: Breadth-First Search (O(m * n))
Use Breadth-First Search (BFS) to explore all connected pixels with the same color as the starting pixel.
Change the color of each visited pixel to the new color.
Time complexity = O(m * n) in the worst case, where m is the number of rows and n is the number of columns in the image.
Space complexity = O(m * n) in the worst case due to the queue used for BFS.
*/
class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor) {
        int originalColor = image[sr][sc];
        if (originalColor == newColor) {
            return image; // No need to proceed if the color is the same
        }

        int rows = image.size();
        int cols = image[0].size();
        queue<pair<int, int>> q;
        q.push({sr, sc});
        image[sr][sc] = newColor;

        // Directions for 4-connected neighbors
        vector<pair<int, int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();

            // Explore all 4-directionally connected pixels
            for (const auto& dir : directions) {
                int newRow = r + dir.first;
                int newCol = c + dir.second;

                // Check for valid pixel and same original color
                if (newRow >= 0 && newRow < rows && newCol >= 0 && newCol < cols && image[newRow][newCol] == originalColor) {
                    image[newRow][newCol] = newColor; // Change color
                    q.push({newRow, newCol}); // Add to queue for further exploration
                }
            }
        }
        return image;
    }
};
int main(){
    vector<vector<int>> image = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}
    };
    int sr = 1, sc = 1, newColor = 2;
    Solution obj;
    vector<vector<int>> result = obj.floodFill(image, sr, sc, newColor);
    cout << "Modified Image after Flood Fill:" << endl;
    for (const auto& row : result) {
        for (int pixel : row) {
            cout << pixel << " ";
        }
        cout << endl;
    }
}
/*
time complexity: O(m * n) in the worst case, where m is the number of
rows and n is the number of columns in the image.
space complexity: O(m * n) in the worst case due to the queue used for BFS
*/
/*
I used Breadth-First Search (BFS) to explore all pixels connected 4-directionally to the starting pixel that have the same color.
For each pixel visited, I changed its color to the new color.
This approach ensures that all connected pixels are updated correctly.
If the original color is the same as the new color, I skip the BFS to avoid unnecessary processing.
*/
--------------------------------------------------------------------------------

