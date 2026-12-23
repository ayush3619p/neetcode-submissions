class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            if ((nums[i] ^ nums[j]) == 0) { // Parentheses ensure ^ runs first
                return true;
            }
        }
    }

        return false;

    }
};