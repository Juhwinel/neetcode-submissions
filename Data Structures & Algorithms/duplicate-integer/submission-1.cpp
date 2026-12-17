class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> seen;

        for (int n : nums) {
            seen.insert(n);
        }

        if (std::size(seen) < size(nums)) {
            return true;
        }

        return false;
    }
};