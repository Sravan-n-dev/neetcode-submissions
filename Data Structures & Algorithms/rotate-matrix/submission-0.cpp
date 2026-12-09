class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> rot(n);
        //first row -> last col
        //last row -> first col
        for(int i=0;i<matrix.size();i++) {
            for(int j=0;j<matrix[0].size();j++){
                rot[j].push_back(matrix[i][j]);
            }
        }
        for(int i=0;i<matrix[0].size();i++) {
           reverse(rot[i].begin(),rot[i].end());
        }
        matrix=rot;

    }
};
