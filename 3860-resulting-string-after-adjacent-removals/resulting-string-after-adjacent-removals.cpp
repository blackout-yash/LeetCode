class Solution {
public:
    string resultingString(string s) {
        int startI = 0;
        while(s.size() >= 2) {
            bool flg = true;
            for(int i = startI; i < s.size() - 1; i++) {
                if(abs(s[i] - s[i + 1]) == 1 || abs(s[i] - s[i + 1]) == 25) {
                    startI = max(0, i - 1);
                    s.erase(i, 2);
                    flg = false;
                    break;
                }
            }
            if(flg) break;
        }
        return s;
    }
};