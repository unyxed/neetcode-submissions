class Solution {
public:
    bool isValid(string s) {
        if (s.size() % 2 != 0) return false;
        vector<char> char_stack;
        for (const auto c: s) {
            if (!char_stack.empty() && (
                (char_stack.back() == '(' && c == ')') ||
                (char_stack.back() == '[' && c == ']') ||
                (char_stack.back() == '{' && c == '}') 
            )) {
                char_stack.pop_back();
                continue;
            }
            char_stack.push_back(c);
        }
        return char_stack.empty();
    }
};
