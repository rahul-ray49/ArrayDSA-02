class Solution {
  public:
    vector<int> findTwoElement(vector<int>& arr) {
        // code here
        int sum=0;
        int mainsum=0;
        int squaresum=0;
        int mainsquaresum=0;
        for(auto ele:arr){
            sum=sum+ele;
            squaresum+=(ele*ele);
        }
        for(int i=1;i<=arr.size();i++){
            mainsum+=i;
            mainsquaresum+=(i*i);
        }
        int eqtn1;
        int y;
        eqtn1=sum-mainsum;
        y=squaresum-mainsquaresum;
        int eqtn2=y/eqtn1;
        int val1=(eqtn1+eqtn2)/2;
        int val2=(eqtn2-eqtn1)/2;
        vector<int>vec;
        vec.push_back(val1);
        vec.push_back(val2);
        return vec;
        
        
    }
};