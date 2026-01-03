#include<bits/stdc++.h>
using namespace std;

// implement Queue using Stacks problem

/*
Implement a first in first out (FIFO) queue using only two stacks. The implemented queue should support all the functions of a normal queue (push, pop, peek, and empty).
Example 1:
Input
["MyQueue", "push", "push", "peek", "pop", "empty"]
[[], [1], [2], [], [], []]  
Output
[null, null, null, 1, 1, false]
Explanation
MyQueue myQueue = new MyQueue();
myQueue.push(1); // queue is: [1]
myQueue.push(2); // queue is: [1, 2] (leftmost element is front of the queue)
myQueue.peek(); // return 1
myQueue.pop(); // return 1, queue is [2]
myQueue.empty(); // return false
*/
class MyQueue {
private:
    stack<int> stackIn;  // Stack to handle incoming elements
    stack<int> stackOut; // Stack to handle outgoing elements

    // Helper function to transfer elements from stackIn to stackOut
    void transfer() {
        while (!stackIn.empty()) {
            stackOut.push(stackIn.top());
            stackIn.pop();
        }
    }
public:
    MyQueue() {
        // Constructor initializes empty stacks
    }
    
    void push(int x) {
        stackIn.push(x); // Push element onto stackIn
    }
    
    int pop() {
        if (stackOut.empty()) {
            transfer(); // Transfer elements if stackOut is empty
        }
        int front = stackOut.top();
        stackOut.pop();
        return front; // Return and remove the front element
    }
    
    int peek() {
        if (stackOut.empty()) {
            transfer(); // Transfer elements if stackOut is empty
        }
        return stackOut.top(); // Return the front element without removing it
    }
    
    bool empty() {
        return stackIn.empty() && stackOut.empty(); // Check if both stacks are empty
    }
};      
int main(){
    MyQueue myQueue;
    myQueue.push(1); // queue is: [1]
    myQueue.push(2); // queue is: [1, 2] (leftmost element is front of the queue)
    cout<<"Front element is: "<<myQueue.peek()<<endl; // return 1
    cout<<"Popped element is: "<<myQueue.pop()<<endl; // return 1, queue is [2]
    if(myQueue.empty()){
        cout<<"The queue is empty"<<endl;
    }
    else{
        cout<<"The queue is not empty"<<endl;
    }
}
/*
time complexity: 
push: O(1)  
pop: Amortized O(1)
peek: Amortized O(1)
empty: O(1)
space complexity: O(n) where n is the number of elements in the queue.
*/
/*
I used two stacks to implement the queue functionality.
One stack (stackIn) is used for enqueueing elements, and the other stack (stackOut) is used for dequeueing elements.
When popping or peeking, if stackOut is empty, I transfer all elements from stackIn to stackOut, reversing their order to maintain FIFO behavior.   
This approach ensures that each element is moved between the stacks at most once, leading to amortized O(1) time complexity for pop and peek operations.
*/

--------------------------------------------------------------------------------
