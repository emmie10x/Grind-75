#include<bits/stdc++.h>
using namespace std;

// Ransom Note problem

/*
Given two strings ransomNote and magazine, return true if ransomNote can be constructed by using the letters from magazine and false otherwise.
Each letter in magazine can only be used once in ransomNote.
Example 1:
Input: ransomNote = "a", magazine = "b"
Output: false
Example 2:
Input: ransomNote = "aa", magazine = "ab"
Output: false
Example 3:
Input: ransomNote = "aa", magazine = "aab"
Output: true
*/

/*
Approach: Using Hash Map (O(n + m))
Use a hash map to count the occurrences of each character in the magazine.
Then, for each character in the ransom note, check if it exists in the hash map with a sufficient count.
Time complexity = O(n + m) where n is the length of ransomNote and m is the length of magazine.
Space complexity = O(1) since the character count map will have at most 26 entries for lowercase letters.
*/
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> charCount;
        // Count characters in magazine
        for (char ch : magazine) {
            charCount[ch]++;
        }
        // Check characters in ransomNote
        for (char ch : ransomNote) {
            if (charCount[ch] == 0) {
                return false; // Character not available or insufficient count
            }
            charCount[ch]--;
        }
        return true; // All characters are available
    }
};
int main(){
    string ransomNote = "aa";
    string magazine = "aab";
    Solution obj;
    if(obj.canConstruct(ransomNote, magazine)){
        cout<<"Ransom note can be constructed from magazine"<<endl;
    }
    else{
        cout<<"Ransom note cannot be constructed from magazine"<<endl;
    }
}
/*  
time complexity: O(n + m) where n is the length of ransomNote and m is the length of magazine.
space complexity: O(1) since the character count map will have at most 26 entries
for lowercase letters.
*/
/*
I used an unordered_map to count the occurrences of each character in the magazine.
Then, I checked each character in the ransom note to see if it was available in the map with a sufficient count.
If a character was not available or its count was zero, I returned false.
If all characters in the ransom note were available, I returned true.
This approach ensures that each character from the magazine is used at most once, as required.
*/

--------------------------------------------------------------------------------
/*
Approach: Using Array (O(n + m))
Use an array of size 26 to count the occurrences of each character in the magazine.
Then, for each character in the ransom note, check if it exists in the array with a sufficient count.   
Time complexity = O(n + m) where n is the length of ransomNote and m is the length of magazine.
Space complexity = O(1) since the character count array has a fixed size of 26.
*/  
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        vector<int> charCount(26, 0); // Array to store character counts

        // Count characters in magazine
        for (char ch : magazine) {
            charCount[ch - 'a']++;
        }

        // Check characters in ransomNote
        for (char ch : ransomNote) {
            if (charCount[ch - 'a'] == 0) {
                return false; // Character not available or insufficient count
            }
            charCount[ch - 'a']--;
        }
        return true; // All characters are available
    }
};
int main(){
    string ransomNote = "hello";
    string magazine = "hleolworld";
    Solution obj;
    if(obj.canConstruct(ransomNote, magazine)){
        cout<<"Ransom note can be constructed from magazine"<<endl;
    }
    else{
        cout<<"Ransom note cannot be constructed from magazine"<<endl;
    }
}
/*
time complexity: O(n + m) where n is the length of ransomNote and m is the length of magazine.
space complexity: O(1) since the character count array has a fixed size of 26.
*/
/*
I used an array of size 26 to count the occurrences of each character in the magazine.
Then, I checked each character in the ransom note to see if it was available in the array with a sufficient count.
If a character was not available or its count was zero, I returned false.
If all characters in the ransom note were available, I returned true.
This approach ensures that each character from the magazine is used at most once, as required.
*/

--------------------------------------------------------------------------------