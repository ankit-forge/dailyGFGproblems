class Solution {
  public:
    int countOfElements(int x, vector<int> &arr) {
        // code here
        int count = 0;
        int n = arr.size();
        for(int i=0;i<n;i++){
            if(arr[i]<=x){
                count++;
            }
        }
        return count;
    }
};