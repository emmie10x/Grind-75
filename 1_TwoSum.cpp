#include<bits/stdc++.h>
using namespace std;

// Problem: Given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
// You may assume that each input would have exactly one solution, and you may not use the same element twice.
// You can return the answer in any order.  

/* 
Approach 1: Brute Force (O(n²))
Check every possible pair and see if it adds up to target.
I used two nested loops to check all pairs.
Time complexity = O(n²) because of double loop.
Space complexity = O(1) since no extra space is used.
*/
vector<int> twoSum(vector<int>& nums, int target) {
    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            if (nums[i] + nums[j] == target) {
                return {i, j};
            }
        }
    }
    return {}; // No solution
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    vector<int> result = twoSum(nums, target);
    cout << "[" << result[0] << ", " << result[1] << "]";
}

------------------------------------------------------------------------------
/*
Approach 2: Using Hash Map (O(n))
Use a hash map to store the numbers and their indices as we iterate through the array.
I used an unordered_map to store each number’s index.
For every element, I check if target - nums[i] is already in the map.

If yes → we’ve found the pair.

If no → store nums[i] in the map.
This gives a linear time complexity O(n) and O(n) space for the map.
*/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int, int>mpp;
        for(int i = 0; i < n; i++){
            int num = nums[i];
            int moreneeded = target - num;
            if(mpp.find(moreneeded) != mpp.end()){
                return {mpp[moreneeded], i};
            }
            mpp[num] = i;
        }
        return {-1, -1};
    }
};

------------------------------------------------------------------------------

/*
Approach 3: Two Pointer Technique (O(n log n)) 
I first store each element along with its index, then sort the array by values. 
after Sorting the array and use two pointers to find the pair.
One pointer starts at the beginning (left) and the other at the end (right).
If the sum of the two pointers is equal to target → return indices.
If the sum is less than target → move left pointer to the right.
If the sum is greater than target → move right pointer to the left.
Time complexity = O(n log n) due to sorting.
Space complexity = O(1) if we ignore the space used for sorting.
*/
vector<int> twoSum(vector<int>& nums, int target) {
    int n = nums.size();
    vector<pair<int, int>> arr;
    for(int i = 0; i < n; i++){
        arr.push_back({nums[i], i});
    }
    sort(arr.begin(), arr.end());
    int left = 0, right = n - 1;
    while(left < right){
        int sum = arr[left].first + arr[right].first;
        if(sum == target){
            return {arr[left].second, arr[right].second};
        }
        else if(sum < target){
            left++;
        }
        else{
            right--;
        }
    }
    return {-1, -1};
}





