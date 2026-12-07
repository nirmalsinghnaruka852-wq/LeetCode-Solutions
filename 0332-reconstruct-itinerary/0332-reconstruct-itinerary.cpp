using vs = vector<string>;

class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& edges) {
        map<string, vs> adjList;
        map<string, int> degree;
        int n = edges.size();
        for (int index = 0; index < n; index++) {
            string u = edges[index][0];
            string v = edges[index][1];
            //  from u -> v ;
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
        
        stack<string> st;
        vector<string>ans ; 
        for (auto& [key, value] : adjList) {
            sort(value.begin(), value.end(),
                 [](const string& a, const string& b) { return a > b; });
        }

            st.push("JFK");
        while (!st.empty()) {
            string u = st.top();

            if (adjList[u].size() >= 1) {
                string element = adjList[u].back();
                adjList[u].pop_back();
                st.push(element);
            } else {
                ans.push_back(u);
                st.pop();
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};