class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l {0}, max_substr {};
        std::array<int, 256> visited{};
        visited.fill(-1);

        for(int r {0}; r < s.length(); ++r) {
            unsigned char c = s.at(r);
            if(visited.at(c) >= l) {
                l = visited.at(c) + 1;
            }
            visited[c] = r;
            max_substr = max(max_substr, (r - l) + 1);
        }
    
        return max_substr;
    }
};
