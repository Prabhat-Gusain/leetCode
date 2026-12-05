class Solution {
public:
    bool isConsecutive(char x,char y)
    {
        if(abs(x-y)==1 || abs(x-y)==25)
        {
            return true;
        }
        return false;
    }

    string resultingString(string s) {
        stack<char> st;

        for(int i=0;i<s.size();i++)
        {
            if(!st.empty() && isConsecutive(s[i],st.top()))
            {
                st.pop();
            }
            else
            {
                st.push(s[i]);
            }
        }    

        string result;
        while(!st.empty())
        {
            result += st.top();
            st.pop();
        }
        reverse(result.begin(), result.end());

        return result;
    }
};