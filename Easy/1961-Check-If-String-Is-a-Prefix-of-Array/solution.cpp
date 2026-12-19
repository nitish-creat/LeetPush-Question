class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int left = 0;
        int right = 0;
        int k = 0;
        while(right < s.size()){
            int len = right - left+1;
            string subs = s.substr(left, len);
            if( k < words.size() && words[k] == subs){
                k++;
                left = right+1;
            }
            right++;
        }

        if(left == s.size()) return true;
        return false;
    }
};