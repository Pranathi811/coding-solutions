# Subsets

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` of  **unique**  elements, return  *all possible*   *subsets*   *(the power set)*.

The solution set  **must not**  contain duplicate subsets. Return the solution in  **any order**.

 

Original
Python3
 **Example 1:** 

```
Input: nums = [1,2,3]
Output: [[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]

```

 **Example 2:** 

```
Input: nums = [0]
Output: [[],[0]]

```

 

 **Constraints:** 

- 1 <= nums.length <= 10
- -10 <= nums[i] <= 10
- All the numbers of nums are unique.

## Solution

**Language:** Python  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 19.3 MB (beats 67.69%)  
**Submitted:** 2026-12-08T09:57:20.174Z  

```py
class Solution:
    def subsets(self, nums: list[int]) -> list[list[int]]:
       #Sub array = N(N+1)/2
       #subsequence = 2^N
       #pick not pick technique
       result = [] #hold subsequences
       def generate(current,index):
          if index == len(nums):
            result.append(current.copy())
            return
          current.append(nums[index])
          generate(current,index+1)
          current.pop()
          generate(current,index+1)
       generate([],0)
       return result 
```

---

[View on LeetCode](https://leetcode.com/problems/subsets/)