class Solution {
public:
    string truncateSentence(string s, int k) {
        stringstream ss(s);
        string temp;
        string res="";
        int cnt = 0;
        while ( ss >> temp)
        {
            res+=temp+" ";
            cnt++;
            if (cnt == k)
            {
                break;
            }

        }
        res.pop_back();
        return res;
    }
};