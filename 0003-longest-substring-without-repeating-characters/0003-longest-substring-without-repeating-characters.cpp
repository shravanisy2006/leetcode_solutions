class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int , int> f;
        int n = s.size();
        int low = 0 , high = 0;
        int result = INT_MIN;
        for(high = 0 ; high < n ; high++)
        {
            f[s[high]]++;
            int k = high-low+1;
            while (f.size() < k)
            {
                f[s[low]]--;
                if(f[s[low]] == 0)
                {
                    f.erase(s[low]);
                }
                low++;
                k = high-low+1;
            }
            int len = high-low+1;
            result = max(result , len);
        }
        if(result == INT_MIN)
        {
            return 0;
        }
        return result;
    }
};