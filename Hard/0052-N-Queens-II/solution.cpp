class Solution {
public:
    void solve(int col, vector<string>&temp,vector<int>&leftRow, vector<int>&upperDia, vector<int>&lowerDia, int &count, int n){
        if(col == n){
            count++;
            return;
        }
        for(int row = 0;row<n;row++){
            if(leftRow[row] == 0 && upperDia[n-1 + col - row] == 0 && lowerDia[row+col] == 0){
                leftRow[row] = 1;
                upperDia[n-1+col-row] = 1;
                lowerDia[row+col] = 1;
                solve(col+1,temp,leftRow,upperDia,lowerDia,count,n);
                leftRow[row] = 0;
                upperDia[n-1+col-row] = 0;
                lowerDia[row+col] = 0;
            }
        }
    }
    int totalNQueens(int n) {
        vector<string>temp(n);
        int count = 0;
        string s(n,'.');
        for(int i=0;i<n;i++){
            temp[i] = s;
        }
        vector<int> leftRow(n,0) , upperDia(2*n-1,0) , lowerDia(2*n-1,0);
        solve(0,temp,leftRow,upperDia,lowerDia,count,n);
        return count;
    }
};