class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int n= mat.size();
        int total=0;
        int primaryDiagonal=0;
        int secondaryDiagonal=0;
        for(int i=0; i<mat.size(); i++){
            for(int j=0; j<mat[i].size(); j++){
                if(i==j){
                    primaryDiagonal+=mat[i][j];
                }
                
                if(i+j==mat.size()-1){
                    secondaryDiagonal+=mat[i][j];
                }
            }
        }
        total= primaryDiagonal+secondaryDiagonal;
        if(n % 2 != 0){
            total-=mat[n/2][n/2];
        }

        return total;
       
    }
};