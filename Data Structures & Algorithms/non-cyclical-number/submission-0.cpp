class Solution {
public:
    int helper(int n){
        int output = 0;
        while(n>0){
            int last = n%10;
            output += (last*last);
            n = (n/10);
        }
        return output;
    }
    bool isHappy(int n) {
        unordered_set<int> seen;
        while(seen.find(n)==seen.end()){
            seen.insert(n);
            n = helper(n);
            if(n==1) return true;
        }   
        return false;
    }
};
