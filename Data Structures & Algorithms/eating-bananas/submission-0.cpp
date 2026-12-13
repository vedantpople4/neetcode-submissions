class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int ans = 0;
        int left = 1, right = *max_element(piles.begin(), piles.end());
        while(right >= left){
            int mid = left + ((right-left)/2);
            long long totaltime = 0;
            for(auto it: piles){
                totaltime += ceil(static_cast<double>(it)/mid);
            }
            if(totaltime <=h){
                ans = mid;
                right = mid-1;
            } else left = mid+1;
        }
        return ans;
    }
};
