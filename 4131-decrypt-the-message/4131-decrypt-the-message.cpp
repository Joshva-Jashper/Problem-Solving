class Solution {
public:
    string decryptMessage(string s) {
        vector<string> str;

        stringstream ss(s);
        string temp;
        while (ss >> temp)
        {
            str.push_back(temp);
        }
        string res="";

        for (auto it : str)
        {
            int n = it.size();
            string num="";
            int j =n-1;
            while ( it[j]!='#' )
            {
                num+=it[j];
                j--;
            }
            reverse(num.begin(), num.end());
            int shift = stoi(num)%26;
            for (int i = 0; i < j; i++)
            {
                char ch = it[i];
                ch = 'a' + (ch - 'a' - shift + 26) % 26;
                res+=ch;
               
            }
            
            res+=" ";
        } 
        int n = res.size();
        if (res[n-1]==' ')
            res.pop_back();
        
        return res;
    }
};