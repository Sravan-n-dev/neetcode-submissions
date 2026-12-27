class Solution {
public:
    bool checkTwoChessboards(string coordinate1, string coordinate2) {
        int a = coordinate1[0] - 'a';
        int b = coordinate1[1] - '0';

        int c = coordinate2[0] - 'a';
        int d = coordinate2[1] - '0';

        return (a + b) % 2 == (c + d) % 2;
    }
};