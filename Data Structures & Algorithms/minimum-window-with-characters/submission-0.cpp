class Solution {
public:
    string minWindow(string s, string t) 
    {
        int n1 = s.length();
        int n2 = t.length();

        if(n2>n1 || n2==0)
        {
            return "";
        }

        int min_len = INT_MAX;
        int begin = 0;

        int left = 0;
        int right = 0;

        vector<int> target_freq(128,0);
        vector<int> window_freq(128,0);

        for(char c : t)
        {
            target_freq[c]++;
        }

        int required = 0;

        for(int i = 0;i<128;i++)
        {
            if(target_freq[i]>0)
            required++;
        }

        int formed = 0;

        while(right<n1)
        {
            window_freq[s[right]]++;

            if(target_freq[s[right]]>0 && window_freq[s[right]]==target_freq[s[right]])
            {
                formed++;
            }

            while(formed == required)
            {
                int curr_len = right-left+1;
                if(curr_len<min_len)
                {
                    min_len = curr_len;
                    begin = left;
                }

                window_freq[s[left]]--;

                if(target_freq[s[left]]>0 && window_freq[s[left]]<target_freq[s[left]])
                {
                    formed--;
                }

                left++;
            }

            right++;

        }

        if(min_len == INT_MAX) return "";

        return s.substr(begin, min_len);
    }
};
