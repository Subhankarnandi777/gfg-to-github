class Solution {
  public:
    int gcd (int a , int b){
        while( b != 0){
            int rem = a % b;
            a = b ;
            b = rem;
        }
        return a;
    }
    int gcd(vector<int>& arr) {
        // code here
        int x = arr[0];
        for(int val : arr){
            x = gcd(x , val);
        }
        return x;
    }
};
