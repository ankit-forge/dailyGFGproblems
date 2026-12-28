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