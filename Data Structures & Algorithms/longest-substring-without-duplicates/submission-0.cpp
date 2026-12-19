class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        int n = s.length();

        if(n<1)
        return 0;

        int k = 0;
        int max_length = 0;
        int curr_length = 0;

        string res;

        while(k<n)
        {
            if(res.find(s[k]) == string::npos)
            {
                res+=s[k];
            }

            else 
            {
                int pos = res.find(s[k]);
                res.erase(0, pos+1);
                res+=s[k];
            }

            curr_length = res.length();
            max_length = max(max_length, curr_length);
            k++;
        }

        return max_length;
    }
};
