class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        vector<int> res;

        if(nums.empty())
        {
            return res;
        }

        unordered_map<int, int> mp;
        
        for(auto i : nums)
        {
            mp[i]++;

        }

        vector<pair<int, int>> vec(mp.begin(), mp.end());  

        sort(vec.begin(), vec.end(), [](const auto& a, const auto&b)
        {
           return a.second>b.second;
        });

        for(int i = 0;i<k && i<vec.size();i++)
        {
            res.push_back(vec[i].first);
        }

        return res;
    }
};
