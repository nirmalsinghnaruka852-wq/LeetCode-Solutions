using vi= vector<int>;
 
class Solution {
public:
    vi parent ;
    vi cost ; 
      int find(int index){
        if(this->parent[index] == index) return index ;
        return this->parent[index] = find(this->parent[index]);
      }
      void union_ (int u , int v ){
        int root1 = find(u);
        int root2 = find(v);
        if(root1 == root2) return  ;
        this->parent[root1] = root2 ; 
        this->cost[root2] &= this->cost[root1];
        return ; 
      }
    vector<int> minimumCost(int n, vector<vector<int>>& edges, vector<vector<int>>& query) {
        this->parent = vi(n , 0 );
        this->cost = vi(n , -1 );
        for(int index =0; index < n ; index++){
            this->parent[index] = index ;
        }
        for(vi & edge : edges){
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];
        //     union_ node and update the cost ;
           this->union_(u , v );
           int root = this->find(u);
           this->cost[root] &= wt ; 
        }
        vi ans ;
        for(auto & q : query){
           int u = q[0];
           int v = q[1];
           if(find(u) != find(v) ) ans.push_back(-1);
           else {
               int root = find(u);
               ans.push_back(this->cost[root]);
           }
        }
        return ans ; 
    }
};