# Reverse Sum Palindrome

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a number, check if it can become a palindrome by repeated reverse and add operation 0 to 5 times.  

- Return **-1** if the number of iterations becomes more than **5**.
- Return that palindrome number if it becomes a palindrome else, it returns -1.

 **Examples:** 

```
Input: n = 23
Output: 55 
Explanation: reverse(23) = 32, then add 32 + 23 = 55 which is a palindrome. 

``` ```
Input: n = 73
Output: 121
Explanation: reverse(73) = 37, then 37 + 73 = 110 which is not a palindrome, again reverse(110) = 011, then 110 + 11 = 121 which is a palindrome.
```

 

```
Input: n = 11
Output: 11
Explanation: The number itself is palindrome.
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T18:31:29.442Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/sum-palindrome3857/1)