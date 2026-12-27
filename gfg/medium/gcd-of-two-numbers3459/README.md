# gcd-of-two-numbers3459

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T20:20:09.482Z  

```cpp
class Solution {
  public:
    int gcd(int a, int b) {
        // code here
        while(b!= 0){
            int rem = a % b;
            a = b;
            b = rem;
        }
        return a;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/gcd-of-two-numbers3459/1)