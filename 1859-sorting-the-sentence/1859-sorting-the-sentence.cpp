class Solution {
public:
    string sortSentence(string s) {
        vector<string> arr;
        

        stringstream ss(s);
        string temp;
        while(ss >> temp)
        {
            arr.push_back(temp);
        }
        int n = arr.size();
        vector<string> result(n+1);

        string res ="";
        for (auto it : arr)
        {
            int len = it.size();
            int num = it[len-1] - '0';
            cout << num;
            it.pop_back();
            result[num] = it;
        }
        for (auto it : result)
        {
            res+=it+" ";
        }
        res.pop_back();
        res.erase(0,1);
        return res;
    }
};