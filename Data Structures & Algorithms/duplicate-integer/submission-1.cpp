class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {

        unordered_set<int> in;
        for(int i = 0;i<nums.size();i++)
        {
            if(in.count(nums[i]))
            return true;

            in.insert(nums[i]);
        }

        return false;
    }
};