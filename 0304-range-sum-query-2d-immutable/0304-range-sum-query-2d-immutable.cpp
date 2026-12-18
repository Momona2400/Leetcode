class NumMatrix {
public:

    vector<vector<int>> prefixsum;

    NumMatrix(vector<vector<int>>& matrix) {
        prefixsum.resize(matrix.size(), matrix[0]);
        prefixsum[0][0] = matrix[0][0];
        for(int i = 1; i < matrix.size(); i++) {
            prefixsum[i][0] = prefixsum[i-1][0] + matrix[i][0];
        }
        for(int i = 1; i < matrix[0]. size(); i++) {
            prefixsum[0][i] = prefixsum[0][i-1] + matrix[0][i];
        }
        for(int i = 1; i < matrix.size(); i++) {
            for(int j = 1; j < matrix[i].size(); j++) {
                prefixsum[i][j] = prefixsum[i][j-1] + prefixsum[i-1][j] - prefixsum[i-1][j-1] + matrix[i][j];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        if(row1 == 0 && col1 == 0) {
            return prefixsum[row2][col2];
        }
        else if(row1 == 0) {
            return prefixsum[row2][col2] - prefixsum[row2][col1-1];
        }
        else if(col1 == 0) {
            return prefixsum[row2][col2] - prefixsum[row1-1][col2];
        }
        return prefixsum[row2][col2] - prefixsum[row1-1][col2] - prefixsum[row2][col1-1] + prefixsum[row1-1][col1-1];
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */