# closest-number5728

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T06:55:38.440Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/closest-number5728/1)