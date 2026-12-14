# Power Using Recursion

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given two integers  **n**  and  **p**, calculate and return n raised to the power p (i.e.,  **np**).

 **Examples:** 

```
Input: n = 9, p = 9 
Output: 387420489
Explanation: 9 raised to power 9 is 387420489.
```

```
Input: n = 2, p = 9
Output: 512
Explanation: 2 raised to power 9 is 512.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T15:35:56.469Z  

```cpp
class Solution {
  public:
    int power(int n, int p){
        if(p==0){
            return 1;
        }
        else{
            return n*power(n,p-1);
        }
    }
    int recursivePower(int n, int p) {
        // code here
        power(n,p);
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/power-using-recursion/1)