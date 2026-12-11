class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        //so i need to generate :
        /*
            so n 

            1 2 3 ... n^2

            make matrix with n X n

            1   2   3  

            simple i can do like last question but with 

            assigning

        */
        vector<vector<int>> m(n,vector<int>(n,0));

        int k = 1;

        int up = 0,down = n - 1,left = 0,right = n - 1;
        while(left <= right && up <= down){
        for(int i=left;i<=right;i++){
            m[up][i] = k;
            k++;
        }
        up++;
        for(int j=up;j<=down;j++){
            m[j][right]=k;
            k++;
        }
        right--;
        
        for(int i=right;i>=left;i--){
            m[down][i]=k;
            k++;
        }
        down--;
        for(int j=down;j>=up;j--){
            m[j][left]=k;
            k++;
        }
        left++;
        }
        return m;
    }
};