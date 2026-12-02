class DSU
{
public:    
    vector<int> Parent;
    vector<int> size;

    DSU(int n)
    {
        Parent.resize(n+1,0);
        size.resize(n+1,0);

        for (int i=0;i<=n;i++)
        {
            Parent[i] = i;
        }

    }

    int findUnion(int node)
    {
        if (node == Parent[node])
        {
            return node;
        }

        return Parent[node] = findUnion(Parent[node]);
    }

    void Unite(int u,int v)
    {
        int Pu = findUnion(u);
        int Pv = findUnion(v);

        if (Pu == Pv)
            return;

        if (size[Pu] < size[Pv])
        {
            size[Pv] += size[Pu];
            Parent[Pu] = Parent[Pv];
        }
        else
        {
            size[Pu] += size[Pv];
            Parent[Pv] = Parent[Pu];
        }
    }
};




class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        
        DSU dsu(s.size());
        string res(s.size(),'a');

        for (auto el : pairs)
        {
            dsu.Unite(el[0],el[1]);
        }

        unordered_map<int,vector<int>> mp;

        for (int i=0;i<s.size();i++)
        {
            mp[dsu.findUnion(i)].push_back(i);
        }

        for (auto el : mp)
        {
            string temp="";
            vector<int> indices = el.second;
            for (auto idx : indices)
            {
                temp += s[idx];
            }
            sort(temp.begin(),temp.end());
            sort(indices.begin(),indices.end());

            for (int i=0;i<indices.size();i++)
            {
                res[indices[i]] = temp[i];
            }
        }
        return res;
    }
};
