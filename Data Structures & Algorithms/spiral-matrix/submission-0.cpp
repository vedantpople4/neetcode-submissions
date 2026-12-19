class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int top = 0, left = 0, right = matrix[0].size(), bottom = matrix.size();
        vector<int> ans;
        while(right > left && bottom > top){
            for(int i=left;i<right;i++){
                ans.push_back(matrix[top][i]);
            }
            top++;
            for(int i=top;i<bottom;i++){
                ans.push_back(matrix[i][right-1]);
            }
            right--;
            //check valid rectangle
            if(!(left < right && top < bottom)) break;
            for(int i=right-1;i>=left;i--){
                ans.push_back(matrix[bottom-1][i]);
            }
            bottom--;
            for(int i=bottom-1;i>=top;i--){
                ans.push_back(matrix[i][left]);
            }
            left++;
        }
        return ans;
    }
};
