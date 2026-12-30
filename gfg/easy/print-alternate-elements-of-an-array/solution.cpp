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