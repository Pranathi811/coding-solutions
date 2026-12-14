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
