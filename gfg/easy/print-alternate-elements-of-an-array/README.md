# Alternates in Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an array **arr[]**, the task is to return a list elements of arr in alternate order (starting from index 0).

 **Examples:** 

```
Input: arr[] = [1, 2, 3, 4]
Output: 1 3
Explanation:
Take first element: 1
Skip second element: 2
Take third element: 3
Skip fourth element: 4
``` ```
Input: arr[] = [1, 2, 3, 4, 5]
Output: 1 3 5
Explanation:
Take first element: 1
Skip second element: 2
Take third element: 3
Skip fourth element: 4
Take fifth element: 5
```

## Solution

**Language:** C++  
**Runtime:** 0.12 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T09:06:50.842Z  

```cpp
class Solution {
  public:
    vector<int> getAlternates(vector<int> &arr) {
        // code here
        int n = arr.size();
        vector<int> arr2(n);
        int i=0;
        int j=0;
        while(i<n){
            arr2[j]=arr[i];
            i+=2;
            j++;
        }
        j=n-1;
        while(arr2[j] == 0){
            arr2.pop_back();
            j--;
        }
        return arr2;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/print-alternate-elements-of-an-array/1)