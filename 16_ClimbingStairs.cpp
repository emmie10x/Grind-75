#include<bits/stdc++.h>
using namespace std;

// Climbing Stairs problem

/*
You are climbing a staircase. It takes n steps to reach the top.
Each time you can either climb 1 or 2 steps. In how many distinct ways can you climb to the top?
Example 1:
Input: n = 2
Output: 2
Explanation: There are two ways to climb to the top.
1. 1 step + 1 step
2. 2 steps
Example 2:
Input: n = 3
Output: 3
Explanation: There are three ways to climb to the top.
1. 1 step + 1 step + 1 step
2. 1 step + 2 steps
3. 2 steps + 1 step
*/

/*
Approach: Dynamic Programming (O(n))
Use a dynamic programming array to store the number of ways to reach each step.
The number of ways to reach step i is the sum of the ways to reach steps i-1 and i-2.
Time complexity = O(n) since we compute the number of ways for each step up to n.    
Space complexity = O(n) due to the dp array.
*/
class Solution {
public:
    int climbStairs(int n) {
        if (n <= 2) {
            return n; // Base cases
        }
        vector<int> dp(n + 1);
        dp[1] = 1; // 1 way to reach step 1
        dp[2] = 2; // 2 ways to reach step 2

        for (int i = 3; i <= n; i++) {
            dp[i] = dp[i - 1] + dp[i - 2]; // Recurrence relation
        }
        return dp[n]; // Number of ways to reach step n
    }
};
int main(){
    int n = 5; // Number of steps
    Solution obj;
    int ways = obj.climbStairs(n);
    cout<<"Number of distinct ways to climb to the top: "<<ways<<endl;
}
/*
time complexity: O(n) where n is the number of steps.
space complexity: O(n) due to the dp array.
*/
/*
I used a dynamic programming approach to solve the climbing stairs problem.
I created a dp array where each entry dp[i] represents the number of distinct ways to reach step i.
The recurrence relation dp[i] = dp[i-1] + dp[i-2] captures the fact that to reach step i, one can come from either step i-1 (by taking a single step) or step i-2 (by taking a double step).
By iterating from step 3 to n and filling the dp array based on this relation, I was able to compute the total number of ways to reach the top step n.  
This approach ensures that I efficiently calculate the result in linear time while using linear space for the dp array.
*/
--------------------------------------------------------------------------------