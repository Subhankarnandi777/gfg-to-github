class Solution {
  public:
    int middle(int a, int b, int c) {
        // code here
        if((b >= a && b <= c) || (b >= c && b <= a)){
            return b;
        } else if ((a >= b && a <= c) || (a >= c && a <= b)){
            return a;
        } else {
            return c;
        }
    }
};