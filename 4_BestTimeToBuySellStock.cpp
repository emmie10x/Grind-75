#include<bits/stdc++.h>
using namespace std;

//Best Time to Buy and Sell Stock problem

/*
You are given an array prices where prices[i] is the price of a given stock on the ith day.
You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.
Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return 0.
Example 1:     
Input: prices = [7,1,5,3,6,4]
Output: 5
Example 2:
Input: prices = [7,6,4,3,1]
Output: 0
*/


/*
Approach: One Pass (O(n))
Traverse the array while keeping track of the minimum price seen so far.
For each price, calculate the potential profit by subtracting the minimum price from the current price.
Update the maximum profit if the current potential profit is greater than the previously recorded maximum profit.
Time complexity = O(n) since we traverse the array once.
Space complexity = O(1) since we use only a constant amount of extra space.
*/



class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;

        for (int price : prices) {
            minPrice = min(minPrice, price);            // update minimum buying price
            maxProfit = max(maxProfit, price - minPrice); // calculate and update profit
        }
        return maxProfit;
    }
};

int main() {
    vector<int> prices = {7, 1, 5, 3, 6, 4};
    Solution s;
    cout << "Max Profit: " << s.maxProfit(prices);
}

/*
time complexity: O(n) where n is the number of days (length of prices array).   
space complexity: O(1) since we are using only a constant amount of extra space.
*/

/*
I’m keeping track of the minimum price so far as the best day to buy.
For each day, I calculate the profit if I sold today (price - minPrice) and update maxProfit if it’s greater.
This gives me the best possible profit in a single pass, so the time complexity is O(n) and space complexity is O(1).
If prices always decrease, profit remains 0 — meaning no profitable transaction is possible.
*/



