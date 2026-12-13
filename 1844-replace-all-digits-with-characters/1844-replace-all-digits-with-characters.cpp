class Solution {
public:
    string replaceDigits(string s) {
        int i = 0;
        
        int n = s.size();
        while(i<n){
            char ch = s[i];
            char nu = s[i+1];
            int num = nu - '0';
            s[i+1] = char(s[i]+num);
            i+=2;
        }
        return s;
    }
};