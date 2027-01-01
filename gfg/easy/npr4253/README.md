# Calculate nPr

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two integers **n** and **r**, find the value of **nPr**, the number of ways to arrange **r** elements selected from **n** distinct elements. The value of nPr is given by: nPr = n! / (n − r)!, where **!** denotes the factorial of a number.

 **Examples:** 

```
Input: n = 5, r = 2
Output: 20
Explanation: 5!/(5-2)! = 5!/3! = 120/6 = 20.
``` ```
Input: n = 6, r = 3
Output: 120
Explanation: 6!/(6-3)! = 6!/3! = 720/6 = 120.
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T18:45:04.436Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/npr4253/1)