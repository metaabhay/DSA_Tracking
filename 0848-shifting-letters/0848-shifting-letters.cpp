class Solution {
public:
    char shift(char x1,int x2){
       int y1 = int(x1) + x2;
       y1 = (y1-96)%26;
       if(y1==0) return 'z';
       char y2 = int('a') + y1-1;
       return y2;
    }
    string shiftingLetters(string s, vector<int>& shifts) {
        int t1 = s.length();
        int t2 = shifts.size();
        
        for(int i=t2-2;i>=0;i--){
            shifts[i] = shifts[i]%26 + shifts[i+1]%26;
        }
        for(int i=0;i<t1;i++){
            s[i] = shift(s[i],shifts[i]);
        }
        return s;
    }
};