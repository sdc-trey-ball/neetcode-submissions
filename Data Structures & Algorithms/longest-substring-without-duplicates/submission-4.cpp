class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.empty()) return 0;
        int l {0}, max_substr {1};
        std::unordered_set<char> visited{s.at(0)};
        for(int r {1}; r < s.length(); ++r) {
            while(visited.contains(s.at(r))) {
                visited.erase(s.at(l));
                l++;
            } 
            visited.insert(s.at(r));
            max_substr = max(max_substr, (r - l) + 1); 
        }
        return max_substr;
    }
};
