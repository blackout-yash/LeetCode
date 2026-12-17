class Solution {
public:
    int sum(int n) {
        int res = 0;
        while(n) {
            res += (n % 10);
            n /= 10;
        }
        return res;
    }

    long long countPairs(vector <int> &nums, int d) {
        long long n = nums.size(), cnt = 0;
        map <int, long long> m;
        for(int i = 0; i < n; i++){
            if(i - d >= 0) m[sum(nums[i - d])]++;
            cnt += m[sum(nums[i])];
        }
        return cnt;
    }
};