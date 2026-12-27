# quadratic-equation-roots

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T20:15:01.996Z  

```cpp
class Solution {
  public:
    vector<int> quadraticRoots(int a, int b, int c) {
        vector<int> q;

        int d = b*b - 4*a*c;

        if(d < 0) {
            q.push_back(-1);
            return q;
        }

        double x1 = (-b + sqrt(d)) / (2.0*a);
        double x2 = (-b - sqrt(d)) / (2.0*a);

        int k = floor(x1);
        int m = floor(x2);

        if(k >= m) {
            q.push_back(k);
            q.push_back(m);
        } else {
            q.push_back(m);
            q.push_back(k);
        }

        return q;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/quadratic-equation-roots/1)