# AP Term

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given three integers **a, d** and **n.** Where a is the first term, d is the common difference of an A.P. Calculate the nth term of A.P. 

 **Examples:** 

```
Input: a = 5, d = 2, n = 5 
Output: 13 
Explanation: The terms are 5, 7, 9, 11, 13. The 5th term is 13. 
``` ```
Input: a = 10, d = 10, n = 101 
Output: 1010 
Explanation: The terms are 10, 20, 30, and so on. Each term is 10 more than the previous one, so the 101st term is 10 + 100 * 10 = 1010. 

```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T19:18:09.459Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    int a, d, n;
    cin >> a >> d >> n;

    // code here
    int c = a + (n-1)*d;
    cout << c << endl;

    return 0;
}

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/ap-term--150919/1)