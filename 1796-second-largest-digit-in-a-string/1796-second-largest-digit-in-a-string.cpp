class Solution {
public:
    int secondHighest(string s) {
        set<int, greater<int>> st;
        for(int i=0;i<s.length();i++){
            if(int(s[i])>=48 && int(s[i])<=57){
                st.insert(s[i]-'0');
            }
        }

        if(st.size()>=2){
            auto it = st.begin();
            it++;
            return *it;
        }
        return -1;
    }
};