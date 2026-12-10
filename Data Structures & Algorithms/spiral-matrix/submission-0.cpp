
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ans;

        int m = matrix.size();
        int n = matrix[0].size();

        int up = 0, down = m-1;
        int left = 0, right = n-1;

        while(left <= right && up <= down) {

            // 1. Left to right
            for(int j = left; j <= right; j++) {
                ans.push_back(matrix[up][j]);
            }
            up++;

            // 2. Top to bottom
            for(int i = up; i <= down; i++) {
                ans.push_back(matrix[i][right]);
            }
            right--;

            // 3. Right to left
            if(up <= down) {
                for(int j = right; j >= left; j--) {
                    ans.push_back(matrix[down][j]);
                }
                down--;
            }

            // 4. Bottom to top
            if(left <= right) {
                for(int i = down; i >= up; i--) {
                    ans.push_back(matrix[i][left]);
                }
                left++;
            }
        }

        return ans;
    }
};
