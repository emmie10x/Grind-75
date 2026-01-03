#include<bits/stdc++.h>
using namespace std;

//Binary Search problem
/*
Given an array of integers nums which is sorted in ascending order, and an integer target, write a function to search target in nums. If target exists, then return its index. Otherwise, return -1.
You must write an algorithm with O(log n) runtime complexity.   
Example 1:
Input: nums = [-1,0,3,5,9,12], target = 9
Output: 4   
Example 2:
Input: nums = [-1,0,3,5,9,12], target = 2
Output: -1
*/  

/*
Approach: Recursive Binary Search (O(log n))    
Use recursion to implement binary search.
Calculate the mid index and compare the mid element with the target.    
If they match, return mid.
If target is less than mid element, search in the left half.
If target is greater than mid element, search in the right half.
Time complexity = O(log n) since we halve the search space with each recursive call.    
Space complexity = O(log n) due to the recursion stack in the worst case.
*/

class Solution {
public: 
    int binarySearchUtil(const vector<int>& nums, int left, int right, int target) {
        // Base case: If the search space is invalid
        if (left > right) {
            return -1; // Target not found
        }
        int mid = left + (right - left) / 2; // Calculate mid index

        // Check if the mid element is the target
        if (nums[mid] == target) {
            return mid;
        }
        // If target is less than mid element, search in the left half
        else if (target < nums[mid]) {
            return binarySearchUtil(nums, left, mid - 1, target);
        }
        // If target is greater than mid element, search in the right half
        else {
            return binarySearchUtil(nums, mid + 1, right, target);
        }
    }

    int search(vector<int>& nums, int target) {
        return binarySearchUtil(nums, 0, nums.size() - 1, target);
    }
};

int main(){
    vector<int> nums = {-1,0,3,5,9,12};
    int target = 9;
    Solution obj;
    int result = obj.search(nums, target);
    if(result != -1){
        cout<<"Target found at index: "<<result<<endl;
    }
    else{
        cout<<"Target not found"<<endl;
    }
}

/*
time complexity: O(log n) where n is the number of elements in the array.   
space complexity: O(log n) due to the recursion stack in the worst case.
*/

/*
I used a recursive approach to implement binary search.
For each recursive call, I calculated the mid index and compared the mid element with the target.
Based on the comparison, I either returned the mid index or made a recursive call to search in the left or right half of the array.
This effectively reduces the search space by half with each call, achieving logarithmic time complexity.    
If the target is not found, the base case returns -1.
*/      

--------------------------------------------------------------------------------

/*
Approach: Iterative Binary Search (O(log n))
Use an iterative approach to implement binary search.
Calculate the mid index and compare the mid element with the target.
If they match, return mid.
If target is less than mid element, adjust the right pointer to mid - 1.
If target is greater than mid element, adjust the left pointer to mid + 1.
Time complexity = O(log n) since we halve the search space with each iteration.
Space complexity = O(1) since we use a constant amount of extra space.
*/

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2; // Calculate mid index

            // Check if the mid element is the target
            if (nums[mid] == target) {
                return mid;
            }
            // If target is less than mid element, search in the left half
            else if (target < nums[mid]) {
                right = mid - 1;
            }
            // If target is greater than mid element, search in the right half
            else {
                left = mid + 1;
            }
        }
        return -1; // Target not found
    }
};

int main(){
    vector<int> nums = {-1,0,3,5,9,12};
    int target = 2;
    Solution obj;
    int result = obj.search(nums, target);
    if(result != -1){
        cout<<"Target found at index: "<<result<<endl;
    }
    else{
        cout<<"Target not found"<<endl;
    }
}
/*
time complexity: O(log n) where n is the number of elements in the array.
space complexity: O(1) since we use a constant amount of extra space.
*/
/*
I used an iterative approach to implement binary search.
For each iteration, I calculated the mid index and compared the mid element with the target.
Based on the comparison, I adjusted the left or right pointers to narrow down the search space.
This effectively reduces the search space by half with each iteration, achieving logarithmic time complexity.
If the target is not found, the function returns -1.
*/

--------------------------------------------------------------------------------

/*
Approach: Using STL Binary Search (O(log n))
Use the built-in binary_search function from the C++ Standard Template Library (STL).
First, check if the target exists in the array using binary_search.
If it exists, use lower_bound to find the index of the target.
Time complexity = O(log n) since both binary_search and lower_bound operate in logarithmic time
Space complexity = O(1) since we use a constant amount of extra space.
*/  
class Solution {
public:
    int search(vector<int>& nums, int target) {
        // Check if target exists in the array
        if (binary_search(nums.begin(), nums.end(), target)) {
            // Find the index of the target using lower_bound
            auto it = lower_bound(nums.begin(), nums.end(), target);
            return distance(nums.begin(), it);
        }
        return -1; // Target not found
    }
};

int main(){
    vector<int> nums = {-1,0,3,5,9,12};
    int target = 9;
    Solution obj;
    int result = obj.search(nums, target);
    if(result != -1){
        cout<<"Target found at index: "<<result<<endl;
    }
    else{
        cout<<"Target not found"<<endl;
    }
}

/*
time complexity: O(log n) where n is the number of elements in the array.
space complexity: O(1) since we use a constant amount of extra space.
*/
/*
I utilized the STL's built-in binary_search function to check for the existence of the target in the array.
If the target was found, I used lower_bound to determine its index efficiently.
This approach leverages optimized library functions to achieve logarithmic time complexity while maintaining constant space usage.
*/
--------------------------------------------------------------------------------
