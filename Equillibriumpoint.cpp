class Solution {
  public:
    // Function to find equilibrium point in the array.
    int findEquilibrium(vector<int> &arr) {
        // code here
        int sum=0;
        for(int i=0;i<arr.size();i++){
            sum=sum+arr[i];
        }
        int left=0;
        for(int i=0;i<arr.size();i++){
            if(sum-left-arr[i]==left){
                return i;
            }
            left=left+arr[i];
        }
        return -1;
    }
};