class Solution {
  public:
  int fib(int n){
      if(n<=1){
          return n;
      }
      else{
          return fib(n-1)+fib(n-2);
      }
  }
    vector<int> fibonacciNumbers(int n) {
        // code here
        vector<int> result;
        for(int i=0;i<n;i++){
            result.push_back(fib(i));
        }
        return result;
    }
};