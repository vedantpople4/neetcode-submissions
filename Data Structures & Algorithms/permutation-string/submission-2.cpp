class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length()>s2.length()) return false;
        int a = s1.length(), b = s2.length();
        for(int i=0;i<b;i++){
            string curr = s2.substr(i, a);
            cout<<curr<<endl;
            sort(curr.begin(), curr.end());
            sort(s1.begin(), s1.end());
            if (curr==s1)
                return true;
        }
        return false;
    }
};
