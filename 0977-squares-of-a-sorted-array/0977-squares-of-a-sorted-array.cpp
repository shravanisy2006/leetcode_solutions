class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int a = nums.size();
        vector<int> neg;
        vector<int> pos;
        for (int i = 0; i < a; i++)
        {
            if (nums[i] < 0)
                neg.push_back(nums[i] * nums[i]);
            else
                pos.push_back(nums[i] * nums[i]);
        }
        reverse(neg.begin(), neg.end());
        int i = 0;
        int j = 0;
        int id = 0;
        int n = neg.size();
        int m = pos.size();
        vector<int> res(n + m);
        while (i < n && j < m)
        {
            if (neg[i] < pos[j])
            {
                res[id] = neg[i];
                id++;
                i++;
            }
            else
            {
                res[id] = pos[j];
                id++;
                j++;
            }
        }
        while (i < n)
        {
            res[id] = neg[i];
            id++;
            i++;
        }
        while (j < m)
        {
            res[id] = pos[j];
            id++;
            j++;
        }
        return res;
    }
};