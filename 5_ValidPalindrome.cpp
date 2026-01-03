#include<bits/stdc++.h>
using namespace std;

// Valid Palindrome problem
/*
Given a string s, determine if it is a palindrome, considering only alphanumeric characters and ignoring cases.
Example 1:
Input: s = "A man, a plan, a canal: Panama"
Output: true
Example 2:
Input: s = "race a car"
Output: false
*/
/*
Approach: Two Pointers (O(n))
Use two pointers, one starting at the beginning and the other at the end of the string.
Move the pointers towards each other, skipping non-alphanumeric characters.
Compare the characters at both pointers, ignoring case.
If all characters match, return true; otherwise, return false.
Time complexity = O(n) since we traverse the string once.
Space complexity = O(1) since we use only a constant amount of extra space.
*/
class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {
            // Move left pointer to the next alphanumeric character
            while (left < right && !isalnum(s[left])) {
                left++;
            }
            // Move right pointer to the previous alphanumeric character
            while (left < right && !isalnum(s[right])) {
                right--;
            }
            // Compare characters ignoring case
            if (tolower(s[left]) != tolower(s[right])) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};

int main(){
    string s = "A man, a plan, a canal: Panama";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
};


/*time complexity: O(n) where n is the length of the string.
space complexity: O(1) since we are using only a constant amount of extra space.
*/ 

/*
I used two pointers to compare characters from both ends of the string, skipping non-alphanumeric characters
and ignoring case differences.
This allows me to efficiently check for palindrome properties in a single pass through the string.
I’ll use a two-pointer approach. I’ll start one pointer from the beginning and one from the end, skipping any non-alphanumeric characters.
Then, I’ll compare both characters in lowercase. If any mismatch occurs, I’ll return false; otherwise, continue inward.
This runs in O(n) time and O(1) space. It’s clean, efficient, and works for all edge cas
*/

--------------------------------------------------------------------------------

/*
 Approach 2: Clean and Compare (O(n))
First, create a new string that contains only the alphanumeric characters from the original string, all in lowercase.
Then, check if this cleaned string is a palindrome by comparing it to its reverse. 
Time complexity = O(n) since we traverse the string twice (once for cleaning and once for comparison).
Space complexity = O(n) since we create a new string to store the cleaned characters.
*/

class Solution {
public:
    bool isPalindrome(string s) {
        string cleaned;
        // Clean the string: keep only alphanumeric characters and convert to lowercase
        for (char ch : s) {
            if (isalnum(ch)) {
                cleaned += tolower(ch);
            }
        }
        // Check if cleaned string is a palindrome
        string reversed = cleaned;
        reverse(reversed.begin(), reversed.end());
        return cleaned == reversed;
    }
};
int main(){
    string s = "race a car";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
};
/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) since we are creating a new string to store the cleaned characters.
*/

/*
I first cleaned the string by removing non-alphanumeric characters and converting everything to lowercase.
Then, I compared the cleaned string to its reverse to check for palindrome properties.
This approach is straightforward but uses extra space for the cleaned string.
*/
--------------------------------------------------------------------------------

/*
approach 3: Using Deque (O(n))
Use a deque to store alphanumeric characters from the string in lowercase.  
Then, compare characters from the front and back of the deque until they meet in the middle.
Time complexity = O(n) since we traverse the string once to fill the deque and then up to n/2 comparisons.
Space complexity = O(n) since we use a deque to store the characters.
*/  

class Solution {
public:
    bool isPalindrome(string s) {
        deque<char> dq;
        // Fill the deque with alphanumeric characters in lowercase
        for (char ch : s) {
            if (isalnum(ch)) {
                dq.push_back(tolower(ch));
            }
        }
        // Compare characters from front and back of the deque
        while (dq.size() > 1) {
            if (dq.front() != dq.back()) {
                return false;
            }
            dq.pop_front();
            dq.pop_back();
        }
        return true;
    }
};
int main(){
    string s = "No 'x' in Nixon";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
};

/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) since we are using a deque to store the characters.  
*/
/*
I used a deque to store the alphanumeric characters in lowercase, allowing me to efficiently compare characters
from both ends.
This approach is effective for checking palindrome properties while ignoring non-alphanumeric characters and case differences.
*/
--------------------------------------------------------------------------------
/*
Approach 4: Recursive (O(n))
Use recursion to compare characters from the start and end of the string, moving towards the center.
Skip non-alphanumeric characters and ignore case differences.
Time complexity = O(n) since we may need to check each character in the string.
Space complexity = O(n) due to the recursion stack in the worst case.
*/
class Solution {
public:
    bool isPalindromeUtil(const string& s, int left, int right) {
        // Base case: If pointers cross, it's a palindrome
        if (left >= right) {
            return true;
        }
        // Skip non-alphanumeric characters
        if (!isalnum(s[left])) {
            return isPalindromeUtil(s, left + 1, right);
        }
        if (!isalnum(s[right])) {
            return isPalindromeUtil(s, left, right - 1);
        }
        // Compare characters ignoring case
        if (tolower(s[left]) != tolower(s[right])) {
            return false;
        }
        // Move towards the center
        return isPalindromeUtil(s, left + 1, right - 1);
    }

    bool isPalindrome(string s) {
        return isPalindromeUtil(s, 0, s.length() - 1);
    }
};
int main(){
    string s = "Able was I ere I saw Elba";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) due to the recursion stack in the worst case.
*/
/*
I used recursion to compare characters from both ends of the string, skipping non-alphanumeric characters
and ignoring case differences.  
This approach allows me to check for palindrome properties in a clean and elegant way,
though it uses extra space for the recursion stack.
*/  
--------------------------------------------------------------------------------
/*
Approach 5: Using STL (O(n))
Use the Standard Template Library (STL) to filter and transform the string.
First, use std::copy_if to copy only alphanumeric characters to a new string, converting    
them to lowercase using std::transform.
Then, use std::equal with reverse iterators to check if the cleaned string is a palindrome.
Time complexity = O(n) since we traverse the string multiple times (once for filtering, once for transforming, and once for comparison).
Space complexity = O(n) since we create a new string to store the cleaned characters.
*/
class Solution {
public:
    bool isPalindrome(string s) {
        string cleaned;
        // Copy only alphanumeric characters and convert to lowercase
        std::copy_if(s.begin(), s.end(), std::back_inserter(cleaned), [](char ch) {
            return isalnum(ch);
        });
        std::transform(cleaned.begin(), cleaned.end(), cleaned.begin(), ::tolower);

        // Check if cleaned string is a palindrome using STL
        return std::equal(cleaned.begin(), cleaned.begin() + cleaned.size() / 2, cleaned.rbegin());
    }
};

int main(){
    string s = "Madam, in Eden, I'm Adam";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) since we are creating a new string to store the cleaned characters.
*/
/*
I utilized STL functions to efficiently filter and transform the string,
and then checked for palindrome properties using reverse iterators.
This approach leverages built-in algorithms for clarity and conciseness, though it uses extra space
for the cleaned string.
*/
--------------------------------------------------------------------------------
/*
approach 6: Using Regular Expressions (O(n))
Use regular expressions to remove non-alphanumeric characters from the string.
Then, convert the cleaned string to lowercase and check if it is a palindrome by comparing it to its reverse.
Time complexity = O(n) since we traverse the string multiple times (once for cleaning and once for comparison).
Space complexity = O(n) since we create a new string to store the cleaned characters.   
*/      
#include <regex>
class Solution {
public:
    bool isPalindrome(string s) {
        // Use regex to remove non-alphanumeric characters
        std::regex rgx("[^a-zA-Z0-9]");
        string cleaned = std::regex_replace(s, rgx, "");
        
        // Convert to lowercase
        std::transform(cleaned.begin(), cleaned.end(), cleaned.begin(), ::tolower);
        
        // Check if cleaned string is a palindrome
        string reversed = cleaned;
        reverse(reversed.begin(), reversed.end());
        return cleaned == reversed;
    }
};

int main(){
    string s = "Was it a car or a cat I saw?";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) since we are creating a new string to store the cleaned characters.
*/
/*
I used regular expressions to efficiently remove non-alphanumeric characters from the string.
Then, I converted the cleaned string to lowercase and compared it to its reverse to check for palindrome properties.
This approach is concise and leverages regex for string manipulation, though it uses extra space for the cleaned string.
*/
--------------------------------------------------------------------------------
/*
approach 7: Using Stack and Queue (O(n))
Use a stack and a queue to store alphanumeric characters from the string in lowercase.
Then, compare characters popped from the stack and dequeued from the queue until they are empty.
Time complexity = O(n) since we traverse the string once to fill the stack and queue and then up to n/2 comparisons.
Space complexity = O(n) since we use a stack and a queue to store the characters.
*/
class Solution {
public:
    bool isPalindrome(string s) {
        stack<char> st;
        queue<char> q;
        // Fill the stack and queue with alphanumeric characters in lowercase
        for (char ch : s) {
            if (isalnum(ch)) {
                char lowerCh = tolower(ch);
                st.push(lowerCh);
                q.push(lowerCh);
            }
        }
        // Compare characters from stack and queue
        while (!st.empty() && !q.empty()) {
            if (st.top() != q.front()) {
                return false;
            }
            st.pop();
            q.pop();
        }
        return true;
    }
};      
int main(){
    string s = "Step on no pets";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) since we are using a stack and a queue to store the characters
*/
/*
I used a stack and a queue to store the alphanumeric characters in lowercase,
allowing me to compare characters from both ends of the string.
This approach effectively checks for palindrome properties while ignoring non-alphanumeric characters and case differences.
*/
--------------------------------------------------------------------------------
/*
approach 8: Using Bit Manipulation (O(n))
Use two pointers to traverse the string from both ends. 
Skip non-alphanumeric characters and ignore case differences.
Instead of using tolower, use bit manipulation to convert uppercase letters to lowercase.
Time complexity = O(n) since we traverse the string once.
Space complexity = O(1) since we use only a constant amount of extra space.
*/
class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {
            // Move left pointer to the next alphanumeric character
            while (left < right && !isalnum(s[left])) {
                left++;
            }
            // Move right pointer to the previous alphanumeric character
            while (left < right && !isalnum(s[right])) {
                right--;
            }
            // Convert to lowercase using bit manipulation
            char leftChar = s[left];
            char rightChar = s[right];
            if (leftChar >= 'A' && leftChar <= 'Z') {
                leftChar |= 0x20; // Convert to lowercase
            }
            if (rightChar >= 'A' && rightChar <= 'Z') {
                rightChar |= 0x20; // Convert to lowercase
            }
            // Compare characters
            if (leftChar != rightChar) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
int main(){
    string s = "Eva, can I see bees in a cave?";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(1) since we are using only a constant amount of extra space.
*/
/*
I used two pointers to compare characters from both ends of the string, skipping non-alphanumeric characters
and using bit manipulation to convert uppercase letters to lowercase.
This allows me to efficiently check for palindrome properties in a single pass through the string.
*/
--------------------------------------------------------------------------------
/*
approach 9: Using ASCII Values (O(n))
Use two pointers to traverse the string from both ends.
Skip non-alphanumeric characters and ignore case differences by comparing ASCII values.
Time complexity = O(n) since we traverse the string once.   
Space complexity = O(1) since we use only a constant amount of extra space.
*/
class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {
            // Move left pointer to the next alphanumeric character
            while (left < right && !isalnum(s[left])) {
                left++;
            }
            // Move right pointer to the previous alphanumeric character
            while (left < right && !isalnum(s[right])) {
                right--;
            }
            // Compare characters using ASCII values
            char leftChar = s[left];
            char rightChar = s[right];
            if (leftChar >= 'A' && leftChar <= 'Z') {
                leftChar += 32; // Convert to lowercase
            }
            if (rightChar >= 'A' && rightChar <= 'Z') {
                rightChar += 32; // Convert to lowercase
            }
            if (leftChar != rightChar) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
int main(){
    string s = "No 'x' in Nixon";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(1) since we are using only a constant amount of extra space.
*/
/*
I used two pointers to compare characters from both ends of the string, skipping non-alphanumeric characters
and using ASCII values to handle case differences.
This allows me to efficiently check for palindrome properties in a single pass through the string.
*/
--------------------------------------------------------------------------------
/*
approach 10: Using Linked List (O(n))
Convert the string into a linked list containing only alphanumeric characters in lowercase.
Then, use the two-pointer technique to check if the linked list is a palindrome.
Time complexity = O(n) since we traverse the string to create the linked list and then traverse the linked list to check for palindrome properties.
Space complexity = O(n) since we create a linked list to store the characters.
*/
struct ListNode {
    char val;
    ListNode* next;
    ListNode(char x) : val(x), next(nullptr) {}
};
class Solution {
public:
    ListNode* createLinkedList(const string& s) {
        ListNode* head = nullptr;
        ListNode* tail = nullptr;
        for (char ch : s) {
            if (isalnum(ch)) {
                char lowerCh = tolower(ch);
                ListNode* newNode = new ListNode(lowerCh);
                if (!head) {
                    head = newNode;
                    tail = newNode;
                } else {
                    tail->next = newNode;
                    tail = newNode;
                }
            }
        }
        return head;
    }

    bool isPalindrome(ListNode* head) {
        // Find the middle of the linked list
        ListNode* slow = head;
        ListNode* fast = head;
        stack<char> st;

        while (fast && fast->next) {
            st.push(slow->val);
            slow = slow->next;
            fast = fast->next->next;
        }

        // If the length is odd, skip the middle element
        if (fast) {
            slow = slow->next;
        }

        // Compare the second half with the stack
        while (slow) {
            if (st.top() != slow->val) {
                return false;
            }
            st.pop();
            slow = slow->next;
        }
        return true;
    }

    bool isPalindrome(string s) {
        ListNode* head = createLinkedList(s);
        return isPalindrome(head);
    }
};
int main(){
    string s = "A man, a plan, a canal: Panama";
    Solution obj;   
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.    
space complexity: O(n) since we are creating a linked list to store the characters.
*/
/*
I converted the string into a linked list containing only alphanumeric characters in lowercase.
Then, I used the two-pointer technique along with a stack to check if the linked list is a palindrome.
This approach effectively checks for palindrome properties while ignoring non-alphanumeric characters and case differences.
*/
--------------------------------------------------------------------------------
/*
approach 11: Using Array (O(n))
Use an array to store alphanumeric characters from the string in lowercase.
Then, use the two-pointer technique to check if the array is a palindrome.
Time complexity = O(n) since we traverse the string once to fill the array and then up to n/2 comparisons.
Space complexity = O(n) since we use an array to store the characters.
*/
class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> arr;
        // Fill the array with alphanumeric characters in lowercase
        for (char ch : s) {
            if (isalnum(ch)) {
                arr.push_back(tolower(ch));
            }
        }
        // Use two-pointer technique to check for palindrome
        int left = 0;
        int right = arr.size() - 1;
        while (left < right) {
            if (arr[left] != arr[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
int main(){
    string s = "Dammit, I'm mad!";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.    
space complexity: O(n) since we are using an array to store the characters. 
*/
/*
I used an array to store the alphanumeric characters in lowercase,
allowing me to compare characters from both ends of the string.
This approach effectively checks for palindrome properties while ignoring non-alphanumeric characters and case differences.
*/
--------------------------------------------------------------------------------
/*
approach 12: Using Vector and STL Algorithms (O(n))
Use a vector to store alphanumeric characters from the string in lowercase.
Then, use STL algorithms to check if the vector is a palindrome.
Time complexity = O(n) since we traverse the string once to fill the vector and then use STL algorithms for comparison.
Space complexity = O(n) since we use a vector to store the characters.
*/
class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> vec;
        // Fill the vector with alphanumeric characters in lowercase
        for (char ch : s) {
            if (isalnum(ch)) {
                vec.push_back(tolower(ch));
            }
        }
        // Use STL algorithms to check for palindrome
        return std::equal(vec.begin(), vec.begin() + vec.size() / 2, vec.rbegin());
    }
};
int main(){
    string s = "Red roses run no risk, sir, on Nurse's order.";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) since we are using a vector to store the characters.
*/
/*
I used a vector to store the alphanumeric characters in lowercase,
allowing me to leverage STL algorithms for palindrome checking.
This approach effectively checks for palindrome properties while ignoring non-alphanumeric characters and case differences.
*/  
--------------------------------------------------------------------------------
/*
approach 13: Using Recursion with Indices (O(n))
Use recursion with two indices to compare characters from the start and end of the string, moving towards the center.
Skip non-alphanumeric characters and ignore case differences.   
Time complexity = O(n) since we may need to check each character in the string.
Space complexity = O(n) due to the recursion stack in the worst case.
*/
class Solution {
public:
    bool isPalindromeUtil(const string& s, int left, int right) {
        // Base case: If pointers cross, it's a palindrome
        if (left >= right) {
            return true;
        }
        // Skip non-alphanumeric characters
        if (!isalnum(s[left])) {
            return isPalindromeUtil(s, left + 1, right);
        }
        if (!isalnum(s[right])) {
            return isPalindromeUtil(s, left, right - 1);
        }
        // Compare characters ignoring case
        if (tolower(s[left]) != tolower(s[right])) {
            return false;
        }
        // Move towards the center
        return isPalindromeUtil(s, left + 1, right - 1);
    }

    bool isPalindrome(string s) {
        return isPalindromeUtil(s, 0, s.length() - 1);
    }
};
int main(){
    string s = "A Toyota's a Toyota";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) due to the recursion stack in the worst case.
*/
/*
I used recursion with two indices to compare characters from both ends of the string, skipping non-al
phanumeric characters and ignoring case differences.
This approach allows me to check for palindrome properties in a clean and elegant way,
though it uses extra space for the recursion stack.
*/
--------------------------------------------------------------------------------
/*
approach 14: Using String Stream (O(n))
Use a string stream to filter and transform the string.
First, use std::istringstream to read the string and extract alphanumeric characters, converting
them to lowercase.
Then, use the two-pointer technique to check if the cleaned string is a palindrome.
Time complexity = O(n) since we traverse the string to fill the cleaned string and then up to n/2 comparisons.
Space complexity = O(n) since we create a new string to store the cleaned characters.
*/
#include <sstream>
class Solution {
public:
    bool isPalindrome(string s) {
        std::istringstream iss(s);
        string cleaned;
        char ch;
        // Extract alphanumeric characters and convert to lowercase
        while (iss >> std::noskipws >> ch) {
            if (isalnum(ch)) {
                cleaned += tolower(ch);
            }
        }
        // Use two-pointer technique to check for palindrome
        int left = 0;
        int right = cleaned.size() - 1;
        while (left < right) {
            if (cleaned[left] != cleaned[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
int main(){
    string s = "A Santa at NASA";
    Solution obj;
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) since we are creating a new string to store the cleaned characters.
*/
/*
I used a string stream to efficiently extract alphanumeric characters from the string and convert them to lowercase.
Then, I applied the two-pointer technique to check for palindrome properties.   
This approach effectively checks for palindrome properties while ignoring non-alphanumeric characters and case differences.
*/
--------------------------------------------------------------------------------
/*
approach 15: Using Linked List and Two Pointers (O(n))
Convert the string into a linked list containing only alphanumeric characters in lowercase.
Then, use the two-pointer technique to check if the linked list is a palindrome.
Time complexity = O(n) since we traverse the string to create the linked list and then traverse the linked list to check for palindrome properties.
Space complexity = O(n) since we create a linked list to store the characters.
*/      
struct ListNode {
    char val;
    ListNode* next;
    ListNode(char x) : val(x), next(nullptr) {}
};
class Solution {
public:
    ListNode* createLinkedList(const string& s) {
        ListNode* head = nullptr;
        ListNode* tail = nullptr;
        for (char ch : s) {
            if (isalnum(ch)) {
                char lowerCh = tolower(ch);
                ListNode* newNode = new ListNode(lowerCh);
                if (!head) {
                    head = newNode;
                    tail = newNode;
                } else {
                    tail->next = newNode;
                    tail = newNode;
                }
            }
        }
        return head;
    }

    bool isPalindrome(ListNode* head) {
        // Find the middle of the linked list
        ListNode* slow = head;
        ListNode* fast = head;
        stack<char> st;

        while (fast && fast->next) {
            st.push(slow->val);
            slow = slow->next;
            fast = fast->next->next;
        }

        // If the length is odd, skip the middle element
        if (fast) {
            slow = slow->next;
        }

        // Compare the second half with the stack
        while (slow) {
            if (st.top() != slow->val) {
                return false;
            }
            st.pop();
            slow = slow->next;
        }
        return true;
    }

    bool isPalindrome(string s) {
        ListNode* head = createLinkedList(s);
        return isPalindrome(head);
    }
};
int main(){
    string s = "No 'x' in Nixon";
    Solution obj;   
    if(obj.isPalindrome(s)){
        cout<<"The string is a valid palindrome"<<endl;
    }
    else{
        cout<<"The string is not a valid palindrome"<<endl;
    }
}
/*time complexity: O(n) where n is the length of the string.
space complexity: O(n) since we are creating a linked list to store the characters.
*/
/*
I converted the string into a linked list containing only alphanumeric characters in lowercase.
Then, I used the two-pointer technique along with a stack to check if the linked list is a palindrome.
This approach effectively checks for palindrome properties while ignoring non-alphanumeric characters and case differences.
*/
--------------------------------------------------------------------------------

