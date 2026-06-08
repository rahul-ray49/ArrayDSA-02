class Solution {
  public:
  int inversion=0;
  void merge(vector<int>&arr,int low,int mid,int high){
      int i=low;
      int j=mid+1;
      vector<int>vec;
      while(i<=mid&&j<=high){
          if(arr[i]<=arr[j]){
              vec.push_back(arr[i]);
              ++i;
          }
          else{
              inversion+=(mid-i+1);
              vec.push_back(arr[j]);
              ++j;
          }
      }
      while(i<=mid){
          vec.push_back(arr[i]);
          ++i;
      }
      while(j<=high){
          vec.push_back(arr[j]);
          ++j;
      }
      for(int i=low;i<=high;i++){
          arr[i]=vec[i-low];
      }
  }
   void mergesort(vector<int>&arr,int low,int high){
      if(low<high){
          int mid=low+(high-low)/2;
          mergesort(arr,low,mid);
          mergesort(arr,mid+1,high);
          merge(arr,low,mid,high);
      }
  }
    int inversionCount(vector<int> &arr) {
        // Code Here
        mergesort(arr,0,arr.size()-1);
        return inversion;
    }
};