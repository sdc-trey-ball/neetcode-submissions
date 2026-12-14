class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> visited{};
        for(int i {0}; i < nums.size(); ++i) {
            int cur {nums.at(i)};
            if(visited.count(cur)) {
                return {visited.at(cur), i};
            }
            visited[target - cur] = i;
        }
        return {};
    }
};
