class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int> a;
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            int rem = target - nums[i];
            if(m.find(rem)!=m.end()){
               a.push_back(m[rem]);
               a.push_back(i); 
            }
            else m[nums[i]] = i;
        }
        return a;
    }
};