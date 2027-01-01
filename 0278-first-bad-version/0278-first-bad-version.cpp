// The API isBadVersion is defined for you.
//bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1,high = n;
        int possible_ans;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(isBadVersion(mid)){
            possible_ans = mid;
            high = mid - 1;
            }
            else 
            {
                low = mid + 1;
            }
        }
        return possible_ans;
    }
};