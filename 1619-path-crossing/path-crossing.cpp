class Solution {
public:
    bool isPathCrossing(string path) {
        unordered_set<string> s;

        int x=0;
        int y=0;

        string key=to_string(x) +"-"+ to_string(y);
        s.insert(key);

        for(char &ch:path)
        {
            if(ch=='N')
            {
                y++;
            }
            else if(ch=='E')
            {
                x++;
            }
            else if(ch=='S')
            {
                y--;
            }
            else 
            {
                x--;
            }

            key=to_string(x) +"-"+ to_string(y);

            if(s.find(key) !=  s.end())
            {
                return true;
            }

            s.insert(key);
        }
        return false;
    }
};