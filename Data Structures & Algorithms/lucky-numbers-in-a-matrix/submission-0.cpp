class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        // so i have to return every lucky number
        //lucky number : small in row and large in col 
        
        vector<int> ans;
        // algo:
        /*
            find small in row and for that i check whole row and if that
            big lucky else no 
            mark that col 1 if it is lucky 
            when finding another row if you found another one see whether
            the col is 1 or 0

        */
        vector<bool> col(matrix[0].size()+1,false);

        for(int i=0;i<matrix.size();i++){
            int s=matrix[i][0];
            int k=0;
            for(int j=0;j<matrix[0].size();j++){
                if(s>matrix[i][j]){
                    s=matrix[i][j];
                    k=j;
                }
            }
            if(col[k]) continue;
            //checking row
            int lr = s; bool w = false;
            for(int l=0;l<matrix.size();l++){
                if(matrix[l][k]>lr){
                    w = true;
                    break;
                }
            }
            if(!w){
                ans.push_back(lr);
                col[k]=true;
            }

        }
        return ans;

    }
};
