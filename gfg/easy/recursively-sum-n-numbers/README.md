# Recursively Sum n Numbers

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a number  **n**, recursively sum the numbers from 1 to n and return the sum.

 **Examples:** 

```
Input: n = 5
Output: 15
Explanation: Sum from 1 to 5 is 1 + 2 + 3 + 4 + 5 = 15.
```

```
Input: n = 4
Output: 10
Explanation: Sum from 1 to 4 is 1 + 2 + 3 + 4 = 10.
```

 **Constraints:** 
0 ≤ n ≤ 100

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T15:47:36.667Z  

```cpp
class Solution {
  public:
  int sum(int n){
      if(n==0){
          return 0;
      }
      else{
          return n+sum(n-1);
      }
  }
    int recursiveSum(int n) {
        // Recursively sum from 1 to n and return
        // code here
        sum(n);
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/recursively-sum-n-numbers/1)