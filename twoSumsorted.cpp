class Solution {
  public:
    bool twoSum(vector<int>& arr, int target) {
        // code here
        unordered_map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            if(mp.count(target-arr[i])!=0){
                return true;
            }
            mp[arr[i]]++;
        }
        return false;
        
    }
};