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