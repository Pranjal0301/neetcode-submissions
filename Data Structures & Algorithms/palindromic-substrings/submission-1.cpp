class Solution {
public:
    int countPalindrome( string &s, int l, int r){
        int n = s.size();
        int count = 0;
        while(l >= 0 && r < n && s[l] == s[r]){
           count++;
            --l;
            ++r;
        }

        return count;
    }
    int countSubstrings(string s) {
        int n = s.size();
        int res = 0;
        for(int i = 0; i < n; i++){
            res += countPalindrome(s, i, i);
            res += countPalindrome(s, i, i+1);
        }

        return res;
    }
};