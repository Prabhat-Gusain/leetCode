class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>mp(26,0);
        
        for(char &ch:s)
        {
            mp[ch-'a']++;
        }

        vector<int>mp2;

        for(int x:mp)
        {
            if(x>0)
            {
                mp2.push_back(x);
            }
        }

        int count=mp2.size();
        
        sort(mp2.begin(),mp2.end());

        int d=count-k;

        if(d>0)
        {
            int result=0;
            for(int i=0;i<d;i++)
            {
                result+=mp2[i];
            }
            return result;
        }

        return 0;
    }
};