class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (auto it : s)
        {
            if (st.empty())
            {
                st.push(it);
                continue;
            }
            char ch = st.top();
            char curr = it;

            if( (ch == 'z' && curr == 'a') || (ch == 'a' && curr == 'z')  || (abs(ch - curr )) == 1)
            {
                st.pop();
            }
            else
            {
                st.push(curr);
            }
        }
        string res="";

        while(!st.empty())
        {
            char ch = st.top();
            res+=ch;
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};