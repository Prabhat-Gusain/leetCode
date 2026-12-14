class Solution {
public:
    char shift(char a,char b)
    {
        int num=b-'0';
        char result=a+num;
        return result;
    }
    string replaceDigits(string s) {
        int n=s.size();

        for(int i=0;i<n;i++)
        {
            if(i%2 != 0)
            {
                s[i]=shift(s[i-1],s[i]);
            }
        }        
        return s;
    }
};