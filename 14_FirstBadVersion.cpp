#include<bits/stdc++.h>
using namespace std;    

// First Bad Version problem

/*
You are a product manager and currently leading a team to develop a new product. Unfortunately, the latest version of your product fails the quality check. Since each version is developed based on the previous version, all the versions after a bad version are also bad.
Suppose you have n versions [1, 2, ..., n] and you want to find out the first bad one, which causes all the following ones to be bad.
You are given an API bool isBadVersion(version) which returns whether version is bad. Implement a function to find the first bad version. You should minimize the number of calls to the API.
Example 1:
Input: n = 5, bad = 4
Output: 4
Explanation:
call isBadVersion(3) -> false   
call isBadVersion(5) -> true
call isBadVersion(4) -> true
Then 4 is the first bad version.
Example 2:
Input: n = 1, bad = 1
Output: 1
*/

// Mock API for isBadVersion
bool isBadVersion(int version) {
    int badVersion = 4; // Example bad version
    return version >= badVersion;
}   
class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1;
        int right = n;
        while (left < right) {
            int mid = left + (right - left) / 2; // To prevent overflow
            if (isBadVersion(mid)) {
                right = mid; // Search in the left half
            } else {
                left = mid + 1; // Search in the right half
            }
        }
        return left; // left is the first bad version
    }
};
int main(){
    int n = 5; // Total versions
    Solution obj;
    int firstBad = obj.firstBadVersion(n);
    cout<<"The first bad version is: "<<firstBad<<endl;
}
/*
time complexity: O(log n) where n is the number of versions.    
space complexity: O(1) since we are using only a constant amount of extra space.
*/
/*
I used a binary search approach to efficiently find the first bad version.
I initialized two pointers, left and right, to represent the range of versions.
In each iteration, I calculated the mid-point and checked if it was a bad version using the isBadVersion API.
If mid was bad, I moved the right pointer to mid, indicating that the first bad version is in the left half.
If mid was not bad, I moved the left pointer to mid + 1, indicating that the first bad version is in the right half.
This process continued until left met right, at which point left pointed to the first bad version.  
This approach minimizes the number of API calls by halving the search space in each iteration, achieving logarithmic time complexity.
*/  
--------------------------------------------------------------------------------
 