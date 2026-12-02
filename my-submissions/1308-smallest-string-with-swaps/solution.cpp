class Solution {
public:
    int findparent(int i, vector<int>&parent)
    {
        if(i==parent[i])
        {
            return i;
        }
       return parent[i]= findparent(parent[i],parent);
        
    }
    void Union(int i, int j, vector<int>&parent)
    {
       int rooti= findparent(i,parent);
       int  rootj= findparent(j,parent);
       if(rooti!=rootj)
       {
            parent[rooti]=rootj;
       }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        
        int n=s.length();
        vector<int>parent(n);

        for(int i=0;i<n;i++)
        {
            parent[i]=i;
        }

        for(auto &p: pairs)
        {
            Union(p[0],p[1],parent);
        }

        unordered_map<int, vector<int>>groupidx;
        unordered_map<int,string>groupchars;
        for(int i=0;i<n;i++)
        {
            int root= findparent(i,parent);
            groupidx[root].push_back(i);
            groupchars[root].push_back(s[i]);

        }

        string res=s;
        for(auto x: groupidx)
        {
            int root= x.first;
            vector<int> indices= x.second;
            string chars= groupchars[root];
            sort(chars.begin(), chars.end());

            for(int k=0;k<indices.size();k++)
            {
                res[indices[k]]=chars[k];
            }

        }
        return res;
    }
};
