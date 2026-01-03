#include<bits/stdc++.h>
using namespace std;

// Contains Duplicate problem

/*
Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.
Example 1:
Input: nums = [1,2,3,1]
Output: true
Example 2:
Input: nums = [1,2,3,4]
Output: false
Example 3:
Input: nums = [1,1,1,3,3,4,3,2,4,2]
Output: true
*/
/*
Approach: Using Hash Set (O(n))
Use a hash set to keep track of the elements we have seen so far.
Traverse the array and for each element, check if it is already in the set.
If it is, return true (duplicate found).
If not, add the element to the set and continue.
Time complexity = O(n) since we may need to traverse the entire array.
Space complexity = O(n) in the worst case if all elements are distinct.
*/
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen; // Hash set to store seen elements
        for (int num : nums) {
            // If the number is already in the set, we found a duplicate
            if (seen.find(num) != seen.end()) {
                return true;
            }
            // Add the number to the set
            seen.insert(num);
        }
        return false; // No duplicates found
    }
};
int main(){
    vector<int> nums = {1,2,3,1};
    Solution obj;
    if(obj.containsDuplicate(nums)){
        cout<<"The array contains duplicates"<<endl;
    }
    else{
        cout<<"The array does not contain duplicates"<<endl;
    }
}

