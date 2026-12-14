class Solution {
  public:
  int count(int n){
      if(n>=0&&n<=9){
          return 1;
      }
      else{
          return 1+count(n/10);
      }
  }
    int countDigits(int n) {
        // Code here
        count(n);
    }
};