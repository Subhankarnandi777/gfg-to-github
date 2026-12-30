# Mean or Average of Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]**, return the floor value of the mean of its elements.

 **Examples:** 

```
Input: arr[] = [1, 3, 4, 2, 6, 5, 8, 7]
Output: 4
Explanation: Sum of the elements is 1 + 3 + 4 + 2 + 6 + 5 + 8 + 7 = 36, Mean = 36/8 = 4.5, floor(4.5) = 4.
```

```
Input: arr[] = [4, 4, 4, 4, 4]
Output: 4
Explanation: Sum of the elements is 4 + 4 + 4 + 4 + 4 = 20, Mean = 20/5 = 4
```

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T19:32:23.260Z  

```cpp
class Solution {
  public:
    int findMean(vector<int>& arr) {
        // code here
        int sum = 0;
        int mean = 0;
        int n = arr.size();
        
        for(int i = 0 ; i < arr.size() ; i++){
            sum += arr[i];
            mean = sum / n;
        }
        return mean;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/mean0021/1)