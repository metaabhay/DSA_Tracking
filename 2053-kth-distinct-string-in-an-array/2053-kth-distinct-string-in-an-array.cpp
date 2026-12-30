class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> ans;
        for(auto it : arr){
            ans[it]++;
        }
        //if(ans.size()<k) return "";
        for(auto it : arr){
            if(ans[it]==1){
                k--;
                if(k==0) return it;
            }
        }
        return "";

    }
};