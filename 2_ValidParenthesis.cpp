#include<bits/stdc++.h>
using namespace std;

//valid Parenthesis problem
/*
Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is valid.
An input string is valid if:
Open brackets must be closed by the same type of brackets.
Open brackets must be closed in the correct order.    
Every close bracket has a corresponding open bracket of the same type.
Example 1:
Input: s = "()"
Output: true
Example 3:
Input: s = "(]"
*/

/*
Approach: Using Stack (O(n))
use a stack to keep track of opening brackets.
When encountering a closing bracket, check if it matches the top of the stack.
If it matches, pop the stack; if not, return false.
Time complexity = O(n) since we traverse the string once.
Space complexity = O(n) in the worst case if all characters are opening brackets.
*/
class Solution {
public:     
    bool isValid(string s) {
        stack<char>st;
        for(char ch : s){
            // If it's an opening bracket, push to stack
            if(ch == '(' || ch == '{' || ch == '['){
                st.push(ch);
            }
            else{
                // If it's a closing bracket, check for matching opening bracket
                // If closing bracket but stack empty => invalid
                if(st.empty()) return false;
                char top = st.top();
                // Check if matching bracket
                if((ch == ')' && top == '(') || (ch == '}' && top == '{') || (ch == ']' && top == '[')){
                    st.pop();
                }
                else{
                    return false;
                }
            }
        }
        // If stack is empty, all brackets matched; otherwise, invalid
        return st.empty();
    }
};

int main(){
    string s = "{[]}";
    Solution obj;
    if(obj.isValid(s)){
        cout<<"Valid Parenthesis"<<endl;
    }
    else{
        cout<<"Invalid Parenthesis"<<endl;
    }
}

/*
I used a stack because it helps match brackets in reverse order — the last opened bracket should close first (LIFO principle).
I traverse the string:

When I see an opening bracket, I push it.

When I see a closing one, I check if it matches the top of the stack.

If it doesn’t match or stack is empty, the string is invalid.
Finally, if the stack is empty, all brackets were matched correctly.
Time complexity is O(n), and space is O(n).
If the stack is empty at the end, it means all opening brackets had matching closing brackets in the correct order, so the string is valid.
If not, some brackets were unmatched, making the string invalid.
*/