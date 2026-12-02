class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> us;
        int l = 0, ans = 0, n = s.size();
        for(int r=0;r<n;r++){
            while(us.find(s[r])!=us.end()){
                us.erase(s[l]);
                l++;
            }
            us.insert(s[r]);
            ans = max(ans, r-l+1);
        }
        return ans;
    }
};
