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