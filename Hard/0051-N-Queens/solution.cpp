class Solution {
public:
    bool check(int row , int col,vector<string>&temp,int n){
        int i=row;
        int j=col;
        while(i >= 0 && j >=0 ){
            if(temp[i][j] == 'Q') return false;
            i--;
            j--;
        }
        i = row;
        j = col;
        while(j >= 0){
            if(temp[i][j] == 'Q') return false;
            j--;
        }
        i = row;
        j = col;
        while( i < n && j >=0){
            if(temp[i][j] =='Q') return false;
            i++;
            j--;
        }
        return true;
    }
    void solve(int col, vector<vector<string>>&ans, vector<string>&temp,int n){
        if(col == n){
            ans.push_back(temp);
            return;
        }
        for(int row = 0; row<n; row++){
            if(check(row,col,temp,n)){
                temp[row][col] = 'Q';
                solve(col+1,ans,temp,n);
                temp[row][col] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> temp(n);
        string s(n,'.');
        for(int i=0;i<n;i++){
            temp[i] = s;
        }
        solve(0,ans,temp,n);
        return ans;
    }
};