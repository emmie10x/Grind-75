#include<bits/stdc++.h>
using namespace std;

// Valid Anagram problem
/*
Given two strings s and t, return true if t is an anagram of s, and false otherwise.
An Anagram is a word or phrase formed by rearranging the letters of a different word or phrase, typically using all the original letters exactly once.
Example 1:
Input: s = "anagram", t = "nagaram"
Output: true
Example 2:
Input: s = "rat", t = "car"
Output: false
*/
/*
Approach 7: Using Stack and Queue (O(n))
Use a string stream to extract alphanumeric characters from the string and convert
I used two pointers to traverse the string from both ends, skipping non-alphanumeric characters and using bit manipulation to convert uppercase letters to lowercase.
them to lowercase.
Then, use the two-pointer technique to check if the cleaned string is a palindrome.
Time complexity = O(n) since we traverse the string to fill the cleaned string and then up to n/2 comparisons.
Space complexity = O(n) since we create a new string to store the cleaned characters.
*/
class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        unordered_map<char, int> charCount;
        // Count characters in string s
        for (char ch : s) {
            charCount[ch]++;
        }
        // Decrease count for characters in string t
        for (char ch : t) {
            charCount[ch]--;
            if (charCount[ch] < 0) {
                return false; // More occurrences in t than in s
            }
        }
        return true; // All counts are zero
    }
};
int main(){
    string s = "anagram";
    string t = "nagaram";
    Solution obj;
    if(obj.isAnagram(s, t)){
        cout<<"The strings are anagrams"<<endl;
    }
    else{
        cout<<"The strings are not anagrams"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the strings.
space complexity: O(1) since the character count map will have at most 26 entries for lowercase letters.
*/
/*
I used an unordered_map to count the occurrences of each character in the first string.
Then, I decremented the counts based on the second string.
If any count goes negative, it means the second string has more of that character than the first, so they can't be anagrams.
If all counts are zero at the end, the strings are anagrams.
*/
--------------------------------------------------------------------------------    