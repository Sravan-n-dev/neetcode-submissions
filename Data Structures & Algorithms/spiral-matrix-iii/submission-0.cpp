class Solution {
public:
    vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart) {
        vector<vector<int>> ans;

        int r = rStart, c = cStart;
        int len = 1;

        ans.push_back({r, c});

        int dr[] = {0, 1, 0, -1};
        int dc[] = {1, 0, -1, 0};

        int dir = 0;

        while (ans.size() < rows * cols) {
            for (int i = 0; i < 2; i++) {
                for (int j = 0; j < len; j++) {
                    r += dr[dir];
                    c += dc[dir];

                    if (r >= 0 && r < rows && c >= 0 && c < cols) {
                        ans.push_back({r, c});
                    }
                }

                dir = (dir + 1) % 4;
            }

            len++;
        }

        return ans;
    }
};