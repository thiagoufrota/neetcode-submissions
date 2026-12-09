class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i, j;
        bool end = false;
        for (i=0; i<nums.size(); i++) {
            for (j=i+1; j<nums.size(); j++) {
                if (nums[i]+nums[j]==target) {
                    end = true;
                    break;
                }
            }
            if (end) break;
        }

        vector<int> ret = {i, j};

        return ret;
    }
};
