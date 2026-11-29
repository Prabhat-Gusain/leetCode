class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>>r (n,vector<int>(m,0));

        if(n==m)
        {
            vector<vector<int>>result (n,vector<int>(m,0));
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<m;j++)
                {
                    result[j][i]=matrix[i][j];
                }
            }
            return result;
        }
        else 
        {
            vector<vector<int>>result (m,vector<int>(n,0));
            for(int i=0;i<n;i++)
            {
                for(int j=0;j<m;j++)
                {
                    result[j][i]=matrix[i][j];
                }
            }
            return result;
        }
        // else //n>m
        // {
        //     vector<vector<int>>result (m,vector<int>(n,0));
        //     for(int i=0;i<n;i++)
        //     {
        //         for(int j=0;j<m;j++)
        //         {
        //             result[j][i]=matrix[i][j];
        //         }
        //     }
        //     return result;
        // }
        return r;
    }
};