class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> mp1;
        for(auto it: s1) mp1[it]++;
        int need = mp1.size();
        for(int i=0;i<s2.size();i++){
            unordered_map<char, int> mp2;
            int curr = 0;
            for(int j = i;j<s2.size();j++){
                mp2[s2[j]]++;
                if(mp2[s2[j]]>mp1[s2[j]]) break;
                if(mp2[s2[j]]==mp1[s2[j]]) curr++;
                if(curr==need) return true;
            }
        }
        return false;
    }
};
