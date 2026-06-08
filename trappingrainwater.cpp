class Solution {
  public:
    int maxWater(vector<int> &arr) {
        // code here   
        int n=arr.size();
        if(n==0||n==1||n==2){
            return 0;
        }
        vector<int>left(arr.size());
        vector<int>right(arr.size());
        left[0]=INT_MIN;
        right[right.size()-1]=INT_MIN;
        for(int i=1;i<left.size();i++){
            if(i==1){
                left[i]=arr[i-1];
                continue;
            }
            if(i>1){
                left[i]=max(left[i-1],arr[i-1]);
                continue;
            }
        }
        for(int i=right.size()-2;i>=0;i--){
            if(i==right.size()-2){
                right[i]=arr[i+1];
                continue;
            }
            if(i<right.size()-2){
                right[i]=max(right[i+1],arr[i+1]);
                continue;
            }
        }
        long long f=0;
        for(int i=0;i<arr.size();i++){
            if(left[i]>arr[i]&&right[i]>arr[i]){
                f=f+min(left[i],right[i])-arr[i];
            }
        }
        return f;
        
    }
};