# Middle of Three

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given three distinct numbers **a**, **b** and **c**, find the middle value, i.e., the number that is neither the smallest nor the largest. Try to do it with minimum comparisons.

 **Examples :** 

```
Input: a = 978, b = 518, c = 300
Output: 518
Explanation: Since 518 > 300 and 518 < 978. So 518 is the middle element.
``` ```
Input: a = 162, b = 934, c = 200
Output: 200
Explanation: Since 200 > 162 and 200 < 934. So 200 is the middle element.

``` ```
Input: a = 246, b = 214, c = 450
Output: 246
```

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T19:41:56.573Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/middle-of-three2926/1)