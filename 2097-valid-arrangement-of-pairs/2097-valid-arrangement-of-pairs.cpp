using vi = vector<int>;

class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        map<int, vi> adjList;
        map<int, int> degree;
        int n = pairs.size();
        for (int index = 0; index < n; index++) {
            int u = pairs[index][0];
            int v = pairs[index][1];
            //  u -> v
            adjList[u].push_back(v);
            if (!degree.count(u))
                degree[u] = 1;
            else
                degree[u]++;
            if (!degree.count(v))
                degree[v] = -1;
            else
                degree[v]--;
        }
        stack<int> st;
        vi ans;
        int lastElement = 0;

        for (auto& [key, value] : degree) {
            if (value == 1)
                st.push(key);
            lastElement = key;
        }
        if (st.empty())
            st.push(lastElement);
        while (!st.empty()) {
            int u = st.top();

            if (adjList[u].size() >= 1) {
                int element = adjList[u].back();
                adjList[u].pop_back();
                st.push(element);
            } else {
                ans.push_back(u);
                st.pop();
            }
        }
       reverse(ans.begin(), ans.end() );
         pairs = {};
         for(int index =0; index < ans.size()-1  ; index++ ){
            pairs.push_back({ans[index] , ans[index+1]});

         }        return pairs;
    }
};