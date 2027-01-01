class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin() , nums.end());
        int min_diff = INT_MAX;
        int result = 0;
        for (int i = 0 ; i < n-2 ; i++)
        {
            int left = i+1;
            int right = n-1;
            int diff;
            int sum;
            while (left < right)
            {
                sum = nums[i] + nums[left] + nums[right];
                diff = abs(target - sum);
                if (diff < min_diff)
                {
                    min_diff = diff;
                    result = sum;
                }
                if ( target == sum)
                {
                    left++;
                    right--;
                }
                else if ( target < sum)
                {
                    right--;
                }
                else
                {
                    left++;
                }
            }
        }
        return result;
    }    
};