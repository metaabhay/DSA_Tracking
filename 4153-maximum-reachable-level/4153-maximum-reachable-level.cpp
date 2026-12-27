class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int time = 0;
        while(true){
            if(x<70 && time + fastRate <= t){
                time = time + fastRate;
                x++;
            }
            else if(x>=70 && time + slowRate <= t){
                time = time + slowRate;
                x++;
            }
            else break;
        }
        return (x>100) ? 100 : x;
        
    }
};