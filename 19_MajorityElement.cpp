#include<bits/stdc++.h>
using namespace std;

// Majority Element problem

/*
Given an array nums of size n, return the majority element.
The majority element is the element that appears more than ⌊n / 2⌋ times. You may assume that the majority element always exists in the array.
Example 1:
Input: nums = [3,2,3]
Output: 3
Example 2:
Input: nums = [2,2,1,1,1,2,2]
Output: 2
*/
/*
Approach: Boyer-Moore Voting Algorithm (O(n))
Use two variables: one to keep track of the current candidate for majority element and another to count its occurrences.
Traverse the array: 
- If the count is zero, set the current element as the candidate.
- If the current element is the same as the candidate, increment the count.
- Otherwise, decrement the count.
Time complexity = O(n) since we traverse the array once.
Space complexity = O(1) since we use only a constant amount of extra space.
*/
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = nums[0];
        int count = 0;

        for (int num : nums) {
            if (count == 0) {
                candidate = num; // Set new candidate
            }
            if (num == candidate) {
                count++; // Increment count for the candidate
            } else {
                count--; // Decrement count for other elements
            }
        }
        return candidate; // The majority element
    }
};
int main(){
    vector<int> nums = {2,2,1,1,1,2,2};
    Solution obj;
    int result = obj.majorityElement(nums);
    cout<<"The majority element is: "<<result<<endl;
}
/*
time complexity: O(n) where n is the number of elements in the array.
space complexity: O(1) since we are using only a constant amount of extra space.
*/
/*
I used the Boyer-Moore Voting Algorithm to find the majority element.
I maintained a candidate and a count. Whenever the count dropped to zero, I updated the candidate to the current element.
If the current element matched the candidate, I incremented the count; otherwise, I decremented it.
By the end of the traversal, the candidate variable held the majority element.
*/
/*time complexity: O(n) where n is the length of the string.
space complexity: O(1) since we are using only a constant amount of extra space.
*/
/*
I used two pointers to compare characters from both ends of the string, skipping non-alphanumeric characters
and ignoring case differences.
This allows me to efficiently check for palindrome properties in a single pass through the string.
*/
--------------------------------------------------------------------------------
/*
Approach: Using Hash Map (O(n))
Use a hash map to count the occurrences of each element in the array.
Then, find the element with the maximum count.
Time complexity = O(n) since we traverse the array once to count elements and then iterate through the map.
Space complexity = O(n) in the worst case if all elements are unique.
*/
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> countMap;
        int majorityCount = nums.size() / 2;

        for (int num : nums) {
            countMap[num]++;
            if (countMap[num] > majorityCount) {
                return num; // Return the element as soon as it exceeds n/2
            }
        }
        return -1; // This line will never be reached since majority element always exists
    }
};  
int main(){
    vector<int> nums = {3,2,3};
    Solution obj;
    int result = obj.majorityElement(nums);
    cout<<"The majority element is: "<<result<<endl;
}
/*
time complexity: O(n) where n is the number of elements in the array.   
space complexity: O(n) in the worst case if all elements are unique.
*/  
/*
I used an unordered_map to count the occurrences of each element in the array.
As I traversed the array, I updated the count for each element.
If any element's count exceeded n/2, I returned that element as the majority element. 
Since the problem guarantees the existence of a majority element, I didn't need to handle the case where no majority exists.
This approach ensures that I efficiently compute the result in linear time while using linear space for the count
map.
*/  
--------------------------------------------------------------------------------
/*
Approach: Sorting (O(n log n))
Sort the array and return the middle element.
Time complexity = O(n log n) due to the sorting step.   
Space complexity = O(1) if the sorting is done in place.
*/
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        sort(nums.begin(), nums.end()); // Sort the array
        return nums[nums.size() / 2]; // Return the middle element
    }
};
int main(){
    vector<int> nums = {3,2,3};
    Solution obj;
    int result = obj.majorityElement(nums);
    cout<<"The majority element is: "<<result<<endl;
}
/*
time complexity: O(n log n) due to the sorting step.
space complexity: O(1) if the sorting is done in place.
*/  
/*
I sorted the array and returned the middle element.
Since the majority element appears more than n/2 times, it is guaranteed to be at the middle index after sorting.
This approach is straightforward and leverages the properties of sorted arrays to find the majority element efficiently.
*/
--------------------------------------------------------------------------------
/*
Approach: Using Set and Count (O(n^2))
Use a set to store unique elements from the array.
For each unique element, count its occurrences in the array.
Time complexity = O(n^2) since for each unique element, we may need to traverse the entire array to count occurrences.
Space complexity = O(n) in the worst case if all elements are unique.
*/
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_set<int> uniqueElements(nums.begin(), nums.end());
        int majorityCount = nums.size() / 2;

        for (int element : uniqueElements) {
            int count = 0;
            for (int num : nums) {
                if (num == element) {
                    count++;
                }
            }
            if (count > majorityCount) {
                return element; // Return the element if it exceeds n/2
            }
        }
        return -1; // This line will never be reached since majority element always exists
    }
};
int main(){
    vector<int> nums = {2,2,1,1,1,2,2};
    Solution obj;
    int result = obj.majorityElement(nums);
    cout<<"The majority element is: "<<result<<endl;
}
/*
time complexity: O(n^2) since for each unique element, we may need to traverse the entire array to count occurrences.
space complexity: O(n) in the worst case if all elements are unique.
*/
/*
I used an unordered_set to store unique elements from the array.
Then, for each unique element, I counted its occurrences in the original array.
If any element's count exceeded n/2, I returned that element as the majority element.
Since the problem guarantees the existence of a majority element, I didn't need to handle the case where no majority exists.
This approach is less efficient than others but demonstrates a straightforward method to find the majority element.
*/
--------------------------------------------------------------------------------  


