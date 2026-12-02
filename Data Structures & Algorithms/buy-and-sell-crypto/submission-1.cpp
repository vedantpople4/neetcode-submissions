class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0, curr = INT_MAX, n = prices.size();
        for(int i=0;i<n;i++){
            curr = min(prices[i], curr);
            ans = max(ans, prices[i]-curr);
            cout<<curr<<" "<<ans<<endl;
        }
        return ans;
    }
};
