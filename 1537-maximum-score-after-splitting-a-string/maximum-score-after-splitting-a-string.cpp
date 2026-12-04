class Solution {
public:
    int maxScore(string s) {
        int n=s.size();
        int result=INT_MIN;

        int left=0;

        for(int i=0;i<n-1;i++)
        {
            if(s[i]=='0')
            {
                left++;
            }
            int right=0;
            for(int j=i+1;j<n;j++)
            {
                if(s[j]=='1')
                {
                    right++;
                }
            }
            result=max(result,left+right);
        }
        return result;
    }
};