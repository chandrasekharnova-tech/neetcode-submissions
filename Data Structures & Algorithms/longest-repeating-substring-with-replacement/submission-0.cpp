class Solution {
public:
    int characterReplacement(string s, int k) 
    {

        int n = s.length();

        int left = 0;
        int max_freq = 0;
        int max_length = 0;
        vector<int> freq(26, 0);

        for(int right = 0;right<n;right++)
        {
            freq[s[right]-'A']++;

            max_freq = max(max_freq, freq[s[right]-'A']);

            while((right-left+1) - max_freq>k)
            {
                freq[s[left]-'A']--;
                left++;
            }

            max_length = max(max_length, (right-left+1));
        }

        return max_length;

        
    }
};
