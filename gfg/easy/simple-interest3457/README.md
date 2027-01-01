# Simple Interest

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given three integers  **p**,  **r** and  **t**, denoting Principal, Rate of Interest and Time period respectively. Calculate and print the Simple Interest.

 **Examples:** 

```
Input: p = 100, r = 20, t = 2
Output: 40.00
Explanation: The simple interest on 100 at a rate of 20% across 2 time periods is 40.
``` ```
Input: p = 999, r = 9, t = 9
Output: 809.19
Explanation: The simple interest on 999 at a rate of 9% across 9 time periods is 809.19
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T19:47:26.013Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    int p, r, t;
    cin >> p >> r >> t;

    // code here
    double i = (p * 1.0 * r * t) / 100;

    cout << fixed << setprecision(2) << i << endl;

    return 0;
}
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/simple-interest3457/1)