class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> mapp;
        for (int i = 0; i < nums.size(); ++i) {
            mapp[nums[i]] = i;
        }

        for (auto& it : operations) {
            int oldVal = it[0];
            int newVal = it[1];
            int idx = mapp[oldVal];
            nums[idx] = newVal;
            mapp.erase(oldVal);
            mapp[newVal] = idx;
        }

        return nums;
    }
};