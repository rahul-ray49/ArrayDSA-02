class Solution {
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        // code here
        vector<int>ans;
        int i=0;
        int j=0;
        while(i<a.size()&&j<b.size()){
            if(a[i]<=b[j]){
                if(ans.size()==0){
                    ans.push_back(a[i]);
                    ++i;
                }
                else{
                    if(a[i]!=ans[ans.size()-1]){
                        ans.push_back(a[i]);
                        ++i;
                    }
                    else{
                        ++i;
                    }
                }
            }
            else{
                if(a[i]>b[j]){
                    if(ans.size()==0){
                        ans.push_back(b[j]);
                        ++j;
                    }
                    else{
                        if(b[j]!=ans[ans.size()-1]){
                            ans.push_back(b[j]);
                            ++j;
                        }
                        else{
                            ++j;
                        }
                    }
                }
            }
        }
        while(i<a.size()){
            if(a[i]!=ans[ans.size()-1]){
                ans.push_back(a[i]);
                ++i;
            }
            else{
                ++i;
            }
        }
        while(j<b.size()){
            if(b[j]!=ans[ans.size()-1]){
                ans.push_back(b[j]);
                ++j;
            }
            else{
                ++j;
            }
        }
        return ans;
    }
};