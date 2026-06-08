class Solution {
  public:
    int binarysearch(vector<int> &arr, int k) {
        // code here
        int si=0;
        int ei=arr.size()-1;
        int ans=-1;
        while(si<=ei){
            int mid=si+(ei-si)/2;
            if(arr[mid]==k){
                ans=mid;
                ei=mid-1;
            }
            else{
                if(arr[mid]<k){
                si=mid+1;
                }
            else {
                ei=mid-1;
            }
            
        }
        }
        return ans;
    }
};