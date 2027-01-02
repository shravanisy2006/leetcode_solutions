class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int secondLargest = -1;
        int n = s.size();

        for (int i = 0; i < n; i++)
        {
            if (isdigit(s[i]))
            {
                int digit = s[i] - '0';
                if (digit > largest)
                {
                    secondLargest = largest;
                    largest = digit;
                }
                else if (digit < largest && digit > secondLargest)
                {
                    secondLargest = digit;
                }
            }
        }
        return secondLargest;
    }
};