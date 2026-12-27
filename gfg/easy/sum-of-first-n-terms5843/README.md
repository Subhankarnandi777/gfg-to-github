# Sum of Natural Number Cubes

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer **n,** calculate the sum of series **13 + 23 + 33 + 43 + …** till n-th term.

 **Examples:** 

```
Input: n = 5
Output: 225
Explanation: 13 + 23 + 33 + 43 + 53 = 225
``` ```
Input: n = 7
Output: 784
Explanation: 13 + 23 + 33 + 43 + 53 + 63 + 73 = 784
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T20:23:21.446Z  

```cpp
class Solution {
  public:
    int sumOfSeries(int n) {
        // code here
        if(n == 0){
            return 0;
        }
        return n*n*n + sumOfSeries(n - 1);
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/sum-of-first-n-terms5843/1)