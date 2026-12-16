class Solution {
public:
    int getDistance(int a, int b){
        return a*a+b*b;
    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> ans;
        priority_queue<pair<int, pair<int, int>>> maxheap;
        for(auto it: points){
           maxheap.push({getDistance(it[0], it[1]), {it[0], it[1]}});
            if(maxheap.size() > k)
            maxheap.pop();
        }

        while(!maxheap.empty()){
            ans.push_back({maxheap.top().second.first, maxheap.top().second.second});
            maxheap.pop();
        }
        return ans;
    }
};
