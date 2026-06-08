class Solution {
  public:
    // Function to find the minimum number of platforms required at the
    // railway station such that no train waits.
    int findPlatform(vector<int>& arr, vector<int>& dep) {
        sort(arr.begin(),arr.end()); 
        sort(dep.begin(),dep.end());    
        int i=0;
        int j=0;
        int count=0;
        int maxi=INT_MIN;
        while(i<arr.size()&&j<dep.size()){
            if(arr[i]<=dep[j]){
                ++count;
                maxi=max(maxi,count);
                ++i;
                continue;
            }
            if(dep[j]<arr[i]){
                --count;
                maxi=max(maxi,count);
                ++j;
                continue;
            }
        }

        
        return maxi;
        
        
        
        }
};