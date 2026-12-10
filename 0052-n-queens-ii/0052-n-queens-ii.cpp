class Solution {
public:
    void recur(int row,int n,int &total,vector<bool>&rightDia,vector<bool>&leftDia,vector<bool>&cols){
        if(n == row){
            total++;
            return;
        }
        for(int col = 0;col < n;col++){
            if(!cols[col] && !rightDia[row+col] && !leftDia[row-col+n-1]){
                cols[col] = rightDia[row+col] = leftDia[row-col+n-1] = true;
                recur(row+1,n,total,rightDia,leftDia,cols);
                cols[col] = rightDia[row+col] = leftDia[row-col+n-1] = false;
            }
        }
    }
    int totalNQueens(int n) {
        vector<bool>rightDia(2*n-1,false);
        vector<bool>leftDia(2*n-1,false);
        vector<bool>cols(n,false);
        int total =0;
        recur(0,n,total,rightDia,leftDia,cols);
        return total;
    }
};