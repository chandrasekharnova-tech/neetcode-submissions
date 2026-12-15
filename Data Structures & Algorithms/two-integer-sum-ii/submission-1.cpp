class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) 
    {
        int n = numbers.size();

        int left = 0;
        int right = n-1;

        if(n<=1)
        {
            return {};
        }

        while(left<right && left<n && right>=0)
        {
            if(numbers[left]+numbers[right]==target)
            {
                return {left+1, right+1};
            }

            else if(numbers[left]+numbers[right]<target)
            {
                left++;
            }

            else right--;
        }

        return {};

    }
};
