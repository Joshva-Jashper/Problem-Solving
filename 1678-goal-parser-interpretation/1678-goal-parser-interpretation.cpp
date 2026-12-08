class Solution {
public:
    string interpret(string command) {
        stack<char> st;

        for (int i =0;i<command.size();i++)
        {
            if (isalpha(command[i]))
            {
                st.push(command[i]);
            }
            else if (command[i]=='(' and command[i+1] ==')')
            {
                st.push('o');
            }
            else if (command[i] =='(' and command[i+1]!=')')
            {
                continue;
            }
            else
            {
                continue;
            }

        }
        string res="";

        while(!st.empty())
        {
            char ch = st.top();
            st.pop();
            res+=ch;

        }
        reverse(res.begin(),res.end());
        return res;
    }
};