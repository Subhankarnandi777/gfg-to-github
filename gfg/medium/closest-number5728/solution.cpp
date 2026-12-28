class Solution {
  public:
    int closestNumber(int n, int m) {
        // code here
        int rem;
        rem = n % m;
        
        if(abs(rem) >= abs(m) - abs(rem)){
            if(n > 0){
                return n + (abs(m) - abs(rem));
            } else{
                return n - (abs(m) - abs(rem));
            }
        }
        return n -rem;
    }
};