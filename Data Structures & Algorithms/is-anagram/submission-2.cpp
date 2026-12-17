class Solution {
public:
    bool isAnagram(string s, string t) {
        // if two strings are anagrams of each other
        // return true

        if (s.length() != t.length()) {
            return false;
        }

        std::sort(s.begin(), s.end());
        std::sort(t.begin(), t.end());

        return s == t;
    }
};
