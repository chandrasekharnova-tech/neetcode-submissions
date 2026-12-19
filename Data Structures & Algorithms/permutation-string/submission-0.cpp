class Solution {
public:
    bool checkInclusion(string s1, string s2) 
    {
        int n1 = s1.length();
        int n2 = s2.length();

        if(n1>n2)
        return false;

        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);

        for(int i = 0;i<n1;i++)
        {
            freq1[s1[i]-'a']++;
        }

        for(int i = 0;i<n1;i++)
        {
            freq2[s2[i]-'a']++;
        }

        int left = 0;
        int right = n1-1;
        

        while(right<n2)
        {

            if(freq1==freq2)
            {
                return true;
            }

            if(right == n2-1)
            break;

            freq2[s2[left]-'a']--;
            left++;

            right++;
            freq2[s2[right]-'a']++;

        }

        return false;

        
    }
};
