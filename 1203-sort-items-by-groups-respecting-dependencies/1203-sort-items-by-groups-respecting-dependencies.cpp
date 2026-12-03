class Solution {
public:

    vector<int> TopoSort(vector<vector<int>>& adj, vector<int> Indegree)
    {
        int len = Indegree.size();
        queue<int> q;

        for (int i=0;i<len;i++)
        {
            if (Indegree[i]==0)
            {
                q.push(i);
            }
        }
        vector<int> res;

        while(!q.empty())
        {
            int node = q.front();
            q.pop();
            res.push_back(node);

            for (auto it : adj[node])
            {
                Indegree[it]--;
                if (Indegree[it] == 0)
                    q.push(it);
            }
        }
        return res;
    }


    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        
        int totalGroup = m;
        for (int i=0;i<n;i++)
        {
            if (group[i] == -1)
            {
                group[i] = totalGroup++;
            }
        }
        vector<vector<int>>Items(n);
        vector<int> itemsIndegree(n,0);

        vector<vector<int>>Groups(totalGroup);
        vector<int>GroupIndegree(totalGroup,0);

        for (int i=0;i<n;i++)
        {
            for (auto it : beforeItems[i])
            {
                Items[it].push_back(i);
                itemsIndegree[i]++;

                if (group[it] != group[i])
                {
                    Groups[group[it]].push_back(group[i]);
                    GroupIndegree[group[i]]++;
                }
            }
            

        }

        vector<int> sortGroup = TopoSort(Groups,GroupIndegree);
        if (sortGroup.empty())
        {
            return {};
        }
        vector<int> sortItem = TopoSort(Items,itemsIndegree);

        if (sortItem.empty())
            return {};

        vector<vector<int>>sorted(totalGroup);

        for (auto items : sortItem)
        {
            sorted[group[items]].push_back(items);
        }

        vector<int> ans;

        for (auto it : sortGroup)
        {
            for (auto el : sorted[it])
            {
                ans.push_back(el);
            }
        }

        return ans.size() == n ? ans : vector<int>{};
    }
};