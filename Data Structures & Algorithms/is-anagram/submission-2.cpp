class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
       std::array<int, 26> char_count{}; 
       for(int i{0}; i < s.size(); ++i) {
            char_count[s.at(i) - 'a']++;
            char_count[t.at(i) - 'a']--;
       }
       for(const int &n : char_count) {
            if(n != 0) return false;
       }
       return true;
    }
};
