class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        for (int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }

        for (auto& op : operations) {
            int old = op[0];
            int new_val = op[1];

            if (pos.count(old)) {
                int idx = pos[old];
                nums[idx] = new_val;
                pos.erase(old);
                pos[new_val] = idx;
            }
        }

        return nums;
    }
};