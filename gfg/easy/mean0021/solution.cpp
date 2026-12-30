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