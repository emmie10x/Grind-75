#include<bits/stdc++.h>
using namespace std;

// Longest Palindrome problem

/*
Given a string s, return the length of the longest palindrome that can be built with those letters.
Letters are case sensitive, for example, "Aa" is not considered a palindrome here.  
Example 1:
Input: s = "abccccdd"
Output: 7
Explanation: One longest palindrome that can be built is "dccaccd", whose length is 7.
Example 2:
Input: s = "a" 
Output: 1
*/
/*
Approach: Using Hash Map (O(n))
Use a hash map to count the occurrences of each character in the string.
Then, calculate the length of the longest palindrome that can be formed using these counts.
Time complexity = O(n) since we traverse the string once to count characters and then iterate through the map.    
Space complexity = O(1) since the character count map will have at most 52 entries  
(for uppercase and lowercase letters).
*/
class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> charCount;
        // Count occurrences of each character
        for (char ch : s) {
            charCount[ch]++;
        }

        int length = 0;
        bool oddCountFound = false;

        // Calculate the length of the longest palindrome
        for (const auto& entry : charCount) {
            int count = entry.second;
            if (count % 2 == 0) {
                length += count; // Add even counts fully
            } else {
                length += count - 1; // Add the largest even part
                oddCountFound = true; // Mark that we found an odd count
            }
        }

        // If there was at least one character with an odd count, we can place one in the center
        if (oddCountFound) {
            length += 1;
        }

        return length;
    }
};
int main(){
    string s = "abccccdd";
    Solution obj;
    int result = obj.longestPalindrome(s);
    cout<<"Length of the longest palindrome that can be built: "<<result<<endl;
}

/*time complexity: O(n) where n is the length of the string.
space complexity: O(1) since we are using a hash map with a fixed number of entries.
*/
/*
I used an unordered_map to count the occurrences of each character in the string.
Then, I calculated the length of the longest palindrome by adding up the even counts and the largest even part of odd counts.   
If there was at least one character with an odd count, I added one to the length to account for the center character of the palindrome.
This approach ensures that we efficiently compute the result in linear time while using constant space for the character count map.
*/
--------------------------------------------------------------------------------
/*
Approach: Using Array (O(n))
Use an array of size 52 to count the occurrences of each character in the string.
Then, calculate the length of the longest palindrome that can be formed using these counts.
Time complexity = O(n) since we traverse the string once to count characters and then iterate through the array.
Space complexity = O(1) since the character count array has a fixed size of 52.
*/
class Solution {
public:
    int longestPalindrome(string s) {
        vector<int> charCount(52, 0); // Array to store character counts

        // Count occurrences of each character
        for (char ch : s) {
            if (ch >= 'a' && ch <= 'z') {
                charCount[ch - 'a']++; // Lowercase letters
            } else if (ch >= 'A' && ch <= 'Z') {
                charCount[ch - 'A' + 26]++; // Uppercase letters
            }
        }

        int length = 0;
        bool oddCountFound = false;

        // Calculate the length of the longest palindrome
        for (int count : charCount) {
            if (count % 2 == 0) {
                length += count; // Add even counts fully
            } else {
                length += count - 1; // Add the largest even part
                oddCountFound = true; // Mark that we found an odd count
            }
        }

        // If there was at least one character with an odd count, we can place one in the center
        if (oddCountFound) {
            length += 1;
        }

        return length;
    }
};
int main(){
    string s = "abccccdd";
    Solution obj;
    int result = obj.longestPalindrome(s);
    cout<<"Length of the longest palindrome that can be built: "<<result<<endl;
}

/*time complexity: O(n) where n is the length of the string.
space complexity: O(1) since we are using an array with a fixed size of 52.
*/
/*
I used an array of size 52 to count the occurrences of each character in the string, separating lowercase and uppercase letters.
Then, I calculated the length of the longest palindrome by adding up the even counts and the largest even part of odd counts.
If there was at least one character with an odd count, I added one to the length to account for the center character of the palindrome.
This approach ensures that we efficiently compute the result in linear time while using constant space for the character count array.
*/
--------------------------------------------------------------------------------

