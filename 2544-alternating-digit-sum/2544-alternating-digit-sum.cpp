class Solution {
public:
    int alternateDigitSum(int n) {
        int sum = 0;
        int cnt = 0;
        int count = 0;
        while (n > 0)
        {
            int rem = n%10;
            
            if (cnt == 0)
            {
                sum+=rem;
                cnt = 1;
            }
            else
            {
                
                sum-=rem;
                cnt = 0;
            }
            n/=10;
            count++;
        }
        if (count %2==0)
        {
            sum = -sum;
        }
        return sum;
    }
};