#include<bits/stdc++.h>
using namespace std;

// Maximum Subarray Problem using Kadane's Algorithm

/*
Problem Statement:
Given an integer array nums, find the contiguous subarray (containing at least one number) which has the largest sum and return its sum.
Example:
Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
Output: 6           
Explanation: The contiguous subarray [4,-1,2,1] has the largest sum = 6.
*/

/*
Approach: 
1. Initialize two variables, maxSoFar and maxEndingHere, to the first element of the array.
2. Iterate through the array starting from the second element.
3. For each element, update maxEndingHere to be the maximum of the current element and the sum of maxEndingHere and the current element.
4. Update maxSoFar to be the maximum of maxSoFar and maxEndingHere.
5. Return maxSoFar as the result.
*/

class Solution {
public:     
    int maxSubArray(vector<int>& nums) {
        int maxSoFar = nums[0];
        int maxEndingHere = nums[0];
        
        for(int i = 1; i < nums.size(); i++) {
            maxEndingHere = max(nums[i], maxEndingHere + nums[i]);
            maxSoFar = max(maxSoFar, maxEndingHere);
        }
        
        return maxSoFar;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "Maximum Subarray Sum: " << sol.maxSubArray(nums) << endl; // Output: 6
    return 0;
}

/*
Time Complexity: O(n), where n is the number of elements in the array.
Space Complexity: O(1), as we are using only a constant amount of extra space.
*/

------------------------------------------------------------------------------

/*
Alternative Approach: Divide and Conquer
using Divide and Conquer strategy to find the maximum subarray sum.
first, we divide the array into two halves, recursively find the maximum subarray sum in each half, and also find the maximum subarray sum that crosses the midpoint. The final result is the maximum of these three values.
*/

class SolutionDivideConquer {
public:
    int maxCrossingSum(vector<int>& nums, int left, int mid, int right) {
        int sum = 0;
        int leftSum = INT_MIN;
        for (int i = mid; i >= left; i--) {
            sum += nums[i];
            if (sum > leftSum) leftSum = sum;
        }
        
        sum = 0;
        int rightSum = INT_MIN;
        for (int i = mid + 1; i <= right; i++) {
            sum += nums[i];
            if (sum > rightSum) rightSum = sum;
        }
        
        return leftSum + rightSum;
    }
    
    int maxSubArrayUtil(vector<int>& nums, int left, int right) {
        if (left == right) return nums[left];
        
        int mid = left + (right - left) / 2;
        
        return max({maxSubArrayUtil(nums, left, mid),
                    maxSubArrayUtil(nums, mid + 1, right),
                    maxCrossingSum(nums, left, mid, right)});
    }
    
    int maxSubArray(vector<int>& nums) {
        return maxSubArrayUtil(nums, 0, nums.size() - 1);
    }
};          

int main() {
    SolutionDivideConquer sol;
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "Maximum Subarray Sum (Divide and Conquer): " << sol.maxSubArray(nums) << endl; // Output: 6
    return 0;
}
/*
Time Complexity: O(n log n), where n is the number of elements in the array.        
Space Complexity: O(log n), due to the recursion stack.
*/

------------------------------------------------------------------------------

/*
Alternative Approach: Dynamic Programming (DP Array)
using a DP array to store the maximum subarray sum ending at each index.
*/
class SolutionDP {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n);
        dp[0] = nums[0];
        int maxSoFar = dp[0];
        
        for (int i = 1; i < n; i++) {
            dp[i] = max(nums[i], dp[i - 1] + nums[i]);
            maxSoFar = max(maxSoFar, dp[i]);
        }
        
        return maxSoFar;
    }
};  
int main() {
    SolutionDP sol;
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "Maximum Subarray Sum (DP Array): " << sol.maxSubArray(nums) << endl; // Output: 6
    return 0;
}
/*
Approach:
1. Create a DP array where dp[i] represents the maximum subarray sum ending at index i.
2. Initialize dp[0] to nums[0].
3. Iterate through the array from index 1 to n-1, updating dp[i] as the maximum of nums[i] and dp[i-1] + nums[i].
4. Keep track of the maximum value in the dp array and return it as the result.
Time Complexity: O(n), where n is the number of elements in the array.
Space Complexity: O(n), due to the DP array.
*/

------------------------------------------------------------------------------

/*
Kadane's Algorithm explanation:
Kadane's Algorithm is an efficient way to solve the Maximum Subarray Problem in linear time.
It works by iterating through the array while keeping track of the maximum sum of the subarray that ends at the current position. If at any point the sum becomes negative, it resets to zero, as starting a new subarray from the next element would yield a higher sum.
*/
/*
1. Initialize two variables, maxSoFar and maxEndingHere, to the first element of the array.
2. Iterate through the array starting from the second element.
3. For each element, update maxEndingHere to be the maximum of the current element and the sum of maxEndingHere and the current element.
4. Update maxSoFar to be the maximum of maxSoFar and maxEndingHere.
5. Return maxSoFar as the result.
time Complexity: O(n), where n is the number of elements in the array.
Space Complexity: O(1), as we are using only a constant amount of extra space.
*/



