class Solution {
  public:
    long long fact(int n) {
        // code here
        long long ans = 1;
        for(int i = 2 ; i <= n ; i++){
            ans *= i;
        }
        return ans;
    }
    
    long long nPr(int n, int r){
        long long per = fact(n)/ fact( n-r);
        return per;
    }
    
};