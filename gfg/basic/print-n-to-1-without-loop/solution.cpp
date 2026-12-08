class Solution {
  public:
  void count(int n){
      if(n==0){
          return;
      }
      cout<<n<<" ";
      count(n-1);
  }
    void printNos(int n) {
        // code here
         count(n);
    }
};