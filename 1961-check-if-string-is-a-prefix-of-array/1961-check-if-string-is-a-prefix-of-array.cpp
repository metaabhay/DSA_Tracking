class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        for(auto it : words){
            if(ans.size() < s.size()) ans += it;
        }
        if(ans.size()!=s.size()) return false;

        for(int i=0;i<s.size();i++){
            if(s[i]!=ans[i]) return false;
        }
        return true;
    }
};