#include <string>

class Solution {
public:
    bool isAnagram(string s, string t) {
       if (s.size() != t.size()) return false; 
       for (const auto c: s) {
        std::erase(s, c);
        std::erase(t, c);
        if (s.size() != t.size()) return false;
       }
       return true;
    }
};
