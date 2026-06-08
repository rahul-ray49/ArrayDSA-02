class Solution {
  public:
    int peakElement(vector<int> &arr) {
        // code here
        int si=0;
        int ei=arr.size()-1;
        if(arr.size()==1) return 0;
        while(si<=ei){
            int mid=si+(ei-si)/2;
            if(mid==0&&arr[mid]>arr[mid+1]){
                return mid;
            }
            if(mid==arr.size()-1&&arr[mid]>arr[mid-1]){
                return mid;
            }
            if(mid==0&&arr[mid]<arr[mid+1]){
                si=mid+1;
                continue;
            }
             if(mid==arr.size()-1&&arr[mid]<arr[mid-1]){
                ei=mid-1;
                continue;
            }
            if(arr[mid]>arr[mid+1]&&arr[mid]>arr[mid-1]){
                return mid;
            }
            if(arr[mid]<arr[mid+1]){
                si=mid+1;
                continue;
            }
            if(arr[mid]<arr[mid-1]){
                ei=mid-1;
                continue;
            }
        }
        return -1;
    }
};