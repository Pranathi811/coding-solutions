# Array to Stack

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given an integer array  **arr[],**  push the elements of the array into a stack and then print them while popping.
 **Note:** No need to print extra line after printing the stack elements.

 **Examples:** 

```
Input: arr = [1, 2, 3, 4, 5]
Output: 5 4 3 2 1
Explanation: Elements are pushed and then popped from the top of the stack in the order 5, 4, 3, 2, 1.

```

```
Input: arr = [1, 6, 43, 1, 2, 0, 5]
Output: 5 0 2 1 43 6 1
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-17T15:55:57.997Z  

```cpp
class Solution {
  public:
    // Push elements of an array into a stack.
    stack<int> push(vector<int> &arr) {

        // code here
       stack<int> s;
       for(int i=0;i<arr.size();i++){
           s.push(arr[i]);
       }
       return s;
    }

    // Print elements of a stack and pop them.
    void printAndPop(stack<int> s) {
        while(!s.empty()){
            cout<<s.top()<<" ";
            s.pop();
        }
        // code here
        
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/stack-designer/1)