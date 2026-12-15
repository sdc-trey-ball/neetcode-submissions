class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res{};
        dfs(nums, res, {}, 0);
        return res;
    }

    void dfs(const vector<int>& nums, vector<vector<int>>& res, vector<int> cur, int i) {
        if(i == nums.size()) {
            res.push_back(cur);
            return;
        }
        int cur_val = nums.at(i);
        cur.push_back(cur_val);
        dfs(nums, res, cur, i + 1);
        cur.pop_back();
        dfs(nums, res, cur, i + 1);
    }
};
