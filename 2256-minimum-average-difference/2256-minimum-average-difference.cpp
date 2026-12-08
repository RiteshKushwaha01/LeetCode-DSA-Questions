class Solution {
    vector<long long> prefixSum(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n, 0);
        if (n == 0)
            return pref;

        pref[0] = nums[0];
        for (int i = 1; i < n; i++) {
            pref[i] = pref[i - 1] + nums[i];
        }
        return pref;
    }

    vector<long long> suffixSum(vector<int>& nums) {
        int n = nums.size();
        vector<long long> suff(n, 0);
        if (n == 0)
            return suff;

        suff[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suff[i] = suff[i + 1] + nums[i];
        }
        return suff;
    }

public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long minDiff = LLONG_MAX;
        int ans = 0;

        vector<long long> suffixArr = suffixSum(nums);
        vector<long long> prefixArr = prefixSum(nums);

        for (int i = 0; i < n; i++) {
            long long avg1 = prefixArr[i] / (i + 1);
            long long avg2 = (i == n - 1) ? 0 : suffixArr[i + 1] / (n - i - 1);

            long long diff = abs(avg1 - avg2);
            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};
