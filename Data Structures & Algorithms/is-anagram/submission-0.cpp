class Solution {
public:
    bool isAnagram(string s, string t) {
       std::unordered_map<char, int> s_map{}; 
       std::unordered_map<char, int> t_map{}; 
       for(const char & c : s) {
            s_map[c]++;
       }
       for(const char & c : t) {
            t_map[c]++;
       }
        for(const auto & s_entry : s_map) {
            if(!t_map.count(s_entry.first) || t_map.at(s_entry.first) != s_entry.second) {
                return false;
            }
        }
        return s_map.size() == t_map.size();

    }
};
