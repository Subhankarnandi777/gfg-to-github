# gcd-of-array0614

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.04 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T19:26:25.889Z  

```cpp
class Solution {
  public:
    int gcd (int a , int b){
        while( b != 0){
            int rem = a % b;
            a = b ;
            b = rem;
        }
        return a;
    }
    int gcd(vector<int>& arr) {
        // code here
        int x = arr[0];
        for(int val : arr){
            x = gcd(x , val);
        }
        return x;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/gcd-of-array0614/1)