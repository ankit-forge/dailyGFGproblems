class Solution {
  public:
    pair<int, int> countOddEven(vector<int> &arr) {
        // code here
        int n = arr.size();
        int o = 0;
        int e = 0;
        for(int i=0;i<n;i++){
            if(arr[i]%2 == 0){
                e++;
            }else{
                o++;
            }
        }
        return{o,e};
    }
};