class Solution {
public:
    int minOperations(string s) {
        int n=s.size();
        int changes1=0;
        int changes2=0;

        for(int i=0;i<n;i++)
        {
            if(i%2==0 && s[i]=='0')
            {
                changes1++;
            }

            else if(i%2==1 && s[i]=='1')
            {
                changes1++;
            }
        }

        for(int i=0;i<n;i++)
        {
            if(i%2==0 && s[i]=='1')
            {
                changes2++;
            }

            else if(i%2==1 && s[i]=='0')
            {
                changes2++;
            }
        }
        
        return min(changes1,changes2);
    }
};