class Solution {
public:
    int trap(vector<int>& height) 
    {
        int n = height.size();

        if(n<3)
        {
            return 0;
        }
        
        int total = 0;
        int left = 0;
        int right = n-1;

        int leftmax = 0;
        int rightmax = 0;

        while(left<right)
        {
            if(height[left]<=height[right])
            {
                leftmax = max(leftmax, height[left]);
                total+=leftmax-height[left];
                left++;
            }
            else 
            {
                rightmax = max(rightmax, height[right]);
                total+=rightmax - height[right];
                right--;
            }
        }

        return total;
    }
};
