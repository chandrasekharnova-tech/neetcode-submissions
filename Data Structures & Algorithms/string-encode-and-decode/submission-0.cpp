class Solution {
public:

    string encode(vector<string>& strs) 
    {
        string encoder;
        for(auto i : strs)
        {
            int l = i.length();
            encoder += to_string(l) + "#";
            encoder = encoder + i;
        }

        return encoder;
    }

    vector<string> decode(string s) 
    {

        vector<string> res;

        int i = 0;
        
        while(i<s.length())
        {
            int j = s.find('#', i);
            int len = stoi(s.substr(i, j-i));
            res.push_back(s.substr(j+1, len));

            i = len+j+1;
        }

        return res;

    }
};
