class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        unordered_set<int> curr(nums.begin(), nums.end());

        int max_len = 0;

        for(auto i : curr)
        {
            if(i!=INT_MIN && curr.count(i-1))
            continue;

            int current = i;
            int len = 1;

            while(current!=INT_MAX && curr.count(current+1))
            {
                current++;
                len++;
            }

            max_len = max(max_len, len);

        }

        return max_len;

    }
};
