class Solution {
public:
    int minimumBuckets(string hamsters) {
        int minimumFoodCount = 0;

        int len = hamsters.size();
        for (int i=0;i<len;i++)
        {
            if (hamsters[i] == '.')
            {
                continue;
            }
            else if (hamsters[i]=='H')
            {
                if ( i-1 >=0 and hamsters[i-1] == 'B')
                {
                   continue;
                }
                else if (i+1 < len and hamsters[i+1] == '.')
                {
                    hamsters[i+1]='B';
                    minimumFoodCount++;
                }
                else if (i-1 >= 0 and hamsters[i-1] == '.')
                {
                    hamsters[i-1] = 'B';
                    minimumFoodCount++;
                }
                else
                {
                    return -1;
                }
            }
        }
        return minimumFoodCount;
    }
};