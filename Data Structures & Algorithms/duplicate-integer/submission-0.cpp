class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> unique;

        for(int n:nums) {
            if (unique.contains(n)) return true;
            unique.insert(n);
        }
        return false;
    }
};