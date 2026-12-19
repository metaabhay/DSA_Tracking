class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int cnt = 0;
        for(int i=0;i<words.size();i++){
            bool flag = true;
            for(int j=0;j<words[i].size();j++){
                string ans = words[i];
                if(ans[j]!=s[j]) flag = false;
            }
            if(flag) cnt++;
        }
        return cnt;
    }
};