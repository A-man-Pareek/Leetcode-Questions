class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==0){
                    
                    for(int l=0;l<matrix[0].size();l++){
                        if(matrix[i][l]!=0)
                        matrix[i][l]=-1002;
                    }
                    for(int l=0;l<matrix.size();l++){
                        if(matrix[l][j]!=0)
                        matrix[l][j]=-1002;
                    }
                }
            }
        }
         for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]==-1002){
                    matrix[i][j]=0;
                    }
                }
            }
        }

    
};