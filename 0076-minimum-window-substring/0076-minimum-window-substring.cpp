
class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size(), m = t.size();

        unordered_map<char,int> tf;
        for(char ch : t){
            tf[ch]++;
        }

        int l = 0, c = 0, mnlen = INT_MAX, si = -1;

        for(int r = 0; r < n; r++){

            if(tf[s[r]] > 0){
                c++;
            }
            tf[s[r]]--;

            while(c == m){
                if(r-l+1 < mnlen){
                    mnlen = r-l+1;
                    si = l;
                }

                tf[s[l]]++;

                if(tf[s[l]] > 0){
                    c--;
                }

                l++;
            }
        }

        return si == -1 ? "" : s.substr(si, mnlen);
    }
};
