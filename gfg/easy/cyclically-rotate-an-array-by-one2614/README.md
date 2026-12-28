# Rotate Array by One

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]**, rotate the array by one position in clockwise direction.

 **Examples:** 

```
Input: arr[] = [1, 2, 3, 4, 5]
Output: [5, 1, 2, 3, 4]
Explanation: If we rotate arr by one position in clockwise 5 come to the front and remaining those are shifted to the end.
``` ```
Input: arr[] = [9, 8, 7, 6, 4, 2, 1, 3]
Output: [3, 9, 8, 7, 6, 4, 2, 1]
Explanation: After rotating clock-wise 3 comes in first position.
```

## Solution

**Language:** C++  
**Runtime:** 0.14 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T16:51:01.907Z  

```cpp
class Solution {
  public:
    void rotate(vector<int> &arr) {
        // code here
        int n = arr.size();
        vector<int> ans(n+1);
        ans[0] = arr[n-1];
        for(int i=0;i<n;i++){
            ans[i+1] = arr[i];
        }
        for(int i=0;i<n;i++){
            arr[i] = ans[i];
        }
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/cyclically-rotate-an-array-by-one2614/1)