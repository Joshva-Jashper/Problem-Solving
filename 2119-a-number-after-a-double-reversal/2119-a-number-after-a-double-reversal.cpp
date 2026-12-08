class Solution {
public:

    int reverseNum(int n)
    {
        int sum = 0;
        while ( n > 0)
        {
            int d = n%10;
            sum= sum*10 + d;
            n/=10;
        }
        return sum;
    }

    bool isSameAfterReversals(int num) {
        
        int firstR = reverseNum(num);
        int secondR = reverseNum(firstR);
        return (num == secondR);
    }
};