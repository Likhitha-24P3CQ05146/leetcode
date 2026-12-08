class Solution {
public:
    void generate(int index, vector<int>& nums,
                  vector<int>& current,
                  vector<vector<int>>& result) {
        if (index == nums.size()) {
            result.push_back(current);
            return;
        }
        // Pick
        current.push_back(nums[index]);
        generate(index + 1, nums, current, result);
        // Backtrack (Undo)
        current.pop_back();
        // Non-Pick
        generate(index + 1, nums, current, result);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        generate(0, nums, current, result);
        return result;
    }
};