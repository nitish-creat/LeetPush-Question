class Solution {
public:
    int n , m ;
    int change;
    void check(vector<vector<int>>&image , int r, int c, int&curr){
        if(r < 0 || r>= n || c < 0 ||c >= m) return;
        if(image[r][c] != curr) return;
        image[r][c] = change;

        check(image , r-1, c , curr);
        check(image, r+1 ,c , curr);
        check(image, r, c-1, curr);
        check(image , r, c+1,curr);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        n = image.size();
        m = image[0].size();
        change = color;
        int curr = image[sr][sc];

        if(curr == change) return image;
        check(image,sr,sc, curr);

        return image;
    }
};