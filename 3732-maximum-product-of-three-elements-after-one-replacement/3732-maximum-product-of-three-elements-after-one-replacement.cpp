class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0, second = 0;
        for (int num : nums) {
            long long temp = abs((long long)num);
            if (temp > first) {
                second = first;
                first = temp;
            } else if (temp > second) {
                second = temp;
            }
        }
        return first * second * 100000LL;
    }
};