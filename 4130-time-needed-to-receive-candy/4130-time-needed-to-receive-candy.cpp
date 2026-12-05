class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int adultCandy = 4;
        int childrenCandy = 8;
        

        int time = 0;

        while (true)
        {
            int adultRemainingCandy = 0;
            
            if (numAdults >=adultCandy)
            {
                numAdults -= adultCandy;
            }
            else
            {
                adultRemainingCandy = adultCandy  - numAdults;
                numAdults -= adultCandy - adultRemainingCandy;
            }

            if (numChildren >= childrenCandy + adultRemainingCandy)
            {
                numChildren -= childrenCandy + adultRemainingCandy;
            }
            else
            {
                return time;
            }
            time += 5;
        }
        return -1;
    }
};