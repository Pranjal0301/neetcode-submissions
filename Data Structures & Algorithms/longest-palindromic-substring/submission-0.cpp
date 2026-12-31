class Solution {
public:
    int sizePali(string &s, int l, int r){
        int n = s.size();
        while(l >= 0 && r < n && s[l] == s[r]){
            --l;
            ++r;
        }

        return r - l - 1;
    }
    string longestPalindrome(string s) {
        int n = s.size();
        int bestLen = 0;
        int bestStart = 0;

        for(int i = 0; i < n; i++){
            int odd = sizePali(s, i, i);
            int even = sizePali(s, i, i + 1);
            int len = max(odd, even);

            if(len > bestLen){
                bestLen = len;
                bestStart = i - (len - 1) / 2 ;
            }
        }

        return s.substr(bestStart, bestLen);
    }
};