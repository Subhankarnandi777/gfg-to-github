class Solution {
  public:
    int reverseNum(int n) {
      // code here
      int rev = 0;
      while (n > 0) {
        int d = n % 10;
        rev = rev * 10 + d;
        n /= 10;
      }
      return rev;
    }

    int isSumPalindrome(int n) {
      for (int i = 0; i <= 5; i++) {
        int rev = reverseNum(n);

        if (n == rev) {
          return n;
        }

        if (n == 5) {
          break;
        }

        n = n + rev;
      }
      return -1;
    }
};