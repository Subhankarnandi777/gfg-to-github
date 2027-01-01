# floyds-triangle1222

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T19:09:11.486Z  

```cpp
class Solution {
  public:
    void printFloydTriangle(int n) {
        // code here
        int counter = 1;
        for(int row = 1; row <= n ; row++){
            for(int col = 1; col <= row ; col++){
                cout << counter << " ";
                counter++;
            }
            cout << endl;
        }
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/floyds-triangle1222/1)