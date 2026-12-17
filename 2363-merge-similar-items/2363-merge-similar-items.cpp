class Solution {
public:
    vector<vector<int>> mergeSimilarItems(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        map<int,int> mpp;
        for(int i=0;i<nums1.size();i++){
            mpp[nums1[i][0]] += nums1[i][1];
        }
        for(int i=0;i<nums2.size();i++){
            mpp[nums2[i][0]] += nums2[i][1];
        }
        vector<vector<int>> ans(mpp.size(),vector<int> (2));
        int i = 0;
        for(auto it : mpp){
            ans[i][0] = it.first;
            ans[i][1] = it.second;
            i++;
        }
        return ans;
    }
};