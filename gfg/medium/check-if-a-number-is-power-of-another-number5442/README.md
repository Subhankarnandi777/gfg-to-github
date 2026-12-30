# check-if-a-number-is-power-of-another-number5442

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T19:56:19.884Z  

```cpp
class Solution {
public:
    bool isPower(int x, int y) {
        if (x == 1) {
            return y == 1;
        }

        while (y > 1) {
            if (y % x != 0) {
                return false;
            }

            y = y / x;
        }

        return y == 1;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/check-if-a-number-is-power-of-another-number5442/1)