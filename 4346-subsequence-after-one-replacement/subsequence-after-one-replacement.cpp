class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size(), j = n;
        vector <int> suffix(m + 1, n);
        for(int i = m - 1; i >= 0 && j > 0; i--) {
            if(t[i] == s[j - 1]) j--;
            suffix[i] = j;
        }

        j = 0;
        for(int i = 0; i < m; i++) {
            if(t[i] == s[j]) j++;
            else {
                if(suffix[i + 1] <= j + 1) return true;
            }
            if(j == n) return true;
        }
        return false;
    }
};