class Solution {
public:
    int solve(int i, string &s, long long num , int sign){
        if( i >= s.size() || !isdigit(s[i])) return num*sign;
        num = num * 10 + (s[i] - '0');

        if(num*sign >= INT_MAX) return INT_MAX;
        if(num*sign <= INT_MIN) return INT_MIN;

        return solve(i+1,s,num,sign);
    }
    int myAtoi(string s) {
        int i=0;
        while(i < s.size() && s[i]==' '){
            i++;
        }
        int sign =1;
        if(i < s.size() && (s[i]=='+' || s[i] == '-')){
            if(s[i] == '-'){
                sign = -1;
            }
            i++;
        }
        return solve(i,s,0,sign);
    }
};