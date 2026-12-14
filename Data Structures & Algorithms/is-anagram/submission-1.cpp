class Solution {
public:
    bool isAnagram(string s, string t) {
       std::unordered_map<char, int> s_map{}; 
       for(const char & c : s) {
            s_map[c]++;
       }
       for(const char & c : t) {
            if(!s_map.count(c)) return false;
            s_map[c]--;
            if(!s_map[c]) s_map.erase(c);
       }
       return s_map.empty();
    }
};
