class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int ROWS = matrix.size(), COLS = matrix[0].size();
        vector<bool> rows(ROWS, false);
        vector<bool> cols(COLS, false);
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(matrix[i][j]==0){
                    rows[i] = true;
                    cols[j] = true;
                }
            }
        }
        for(int i=0;i<ROWS;i++){
            for(int j=0;j<COLS;j++){
                if(rows[i]==true || cols[j]==true){
                    matrix[i][j]=0;
                }
            }
        }
    }
};
