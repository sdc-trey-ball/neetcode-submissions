class Solution {
public:
    bool isValid(string s) {
        const std::unordered_map<char, char> bracket_map {
            {'}', '{'},
            {']', '['},
            {')', '('}
        }; 
        std::stack<char> bracket_stack{};

        for(const char &c : s) {
            if(bracket_map.count(c)) { // closing bracket
                if(bracket_stack.empty() || bracket_stack.top() != bracket_map.at(c))
                    return false;
                bracket_stack.pop();
            } else {
                bracket_stack.push(c);
            }
        }
        return bracket_stack.empty();
    }
};
