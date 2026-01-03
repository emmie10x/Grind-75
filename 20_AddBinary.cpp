#include<bits/stdc++.h>
using namespace std;

// Add Binary problem

/*
Given two binary strings a and b, return their sum as a binary string.
Example 1:
Input: a = "11", b = "1"
Output: "100"
Example 2:
Input: a = "1010", b = "1011"
Output: "10101"
*/
/*
Approach: Simulate Binary Addition (O(max(n, m)))
Use two pointers to traverse the binary strings from the end to the beginning.
Add corresponding bits along with carry.
Store the result in a string and reverse it at the end.
Time complexity = O(max(n, m)) where n and m are the lengths of the two binary strings.    
Space complexity = O(max(n, m)) for the result string.  
*/
class Solution {
public:
    string addBinary(string a, string b) {
        int i = a.length() - 1;
        int j = b.length() - 1;
        int carry = 0;
        string result;

        while (i >= 0 || j >= 0 || carry) {
            int sum = carry;
            if (i >= 0) {
                sum += a[i] - '0'; // Convert char to int
                i--;
            }
            if (j >= 0) {
                sum += b[j] - '0'; // Convert char to int
                j--;
            }
            result.push_back((sum % 2) + '0'); // Append the binary digit
            carry = sum / 2; // Update carry
        }

        reverse(result.begin(), result.end()); // Reverse the result string
        return result;
    }
};
int main(){
    string a = "1010";
    string b = "1011";
    Solution obj;
    string result = obj.addBinary(a, b);
    cout<<"The sum of binary strings is: "<<result<<endl;
}
/*
time complexity: O(max(n, m)) where n and m are the lengths of the two binary strings.    
space complexity: O(max(n, m)) for the result string.
*/
/*
I simulated the binary addition process by using two pointers to traverse the input strings from the end to the beginning.
For each pair of bits (and the carry), I calculated the sum and determined the resulting bit and the new carry.
The result was built in reverse order, so I reversed it before returning.
This approach efficiently handles binary addition while accounting for different string lengths and carry propagation.
*/
-----------------------------------------------------------------------------------

