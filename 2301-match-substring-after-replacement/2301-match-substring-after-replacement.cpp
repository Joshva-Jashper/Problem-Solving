class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int left = 0;
        bool mpp[128][128]={false};

        for (auto it : mappings)
        {
            mpp[it[0]][it[1]] = true;
        }
       
        string res = "";

        int subLength = sub.size();

        for (int i=0;i<sub.size();i++)
        {
            res+=s[i];
        }
        bool found = true;

        for (int i=0;i<res.size();i++)
        {
            if (res[i] != sub[i])
            {
                bool foundChange = mpp[sub[i]][res[i]];
               
            
                if(foundChange == false)
                {
                    found = false;
                    break;
                }
            }
            
        }
        if (found == true)
        {
            return true;
        }
        left++;

        for (int right = res.size();right <s.size();right++)
        {
            string str = "";
            bool found = true;
            for (int substr = left;substr<=right;substr++)
            {
                str+=s[substr];
            }
            left++;
            for (int i=0;i<str.size();i++)
            {
                if (str[i] != sub[i])
                {
                    bool foundChange = mpp[sub[i]][str[i]];
                    
                
                    if (foundChange == false)
                    {
                        found = false;
                        break;
                    }
                }
            }
            if (found == true)
            {
                return true;
            }

        }
        return false;
    }
};