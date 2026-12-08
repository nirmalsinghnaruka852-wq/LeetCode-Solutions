using vi = vector<int>;
using vvi = vector<vi>;
using vb = vector<bool>;

class Solution {
public: 
    vvi ans ; 
    int timer ; 
    vi low ;
    vi tin ;
    vvi adjList ;  
    vb visited ;
     void trajanAlgo(int currentNode , int Parent = -1){
        this->tin[currentNode] = this->low[currentNode] = this->timer = this->timer+1 ;
         this->visited[currentNode] = true ; 
         for(int neighbor : this->adjList[currentNode]){
            if(neighbor == Parent ) continue ;
            else if(this->visited[neighbor]) this->low[currentNode] = min(this->low[currentNode] , this->tin[neighbor]);
            else {
                 trajanAlgo(neighbor , currentNode);
                //   update 
                this->low[currentNode] = min(this->low[currentNode] , this->low[neighbor]);
                if(this->low[neighbor] > this->tin[currentNode])  this->ans.push_back({currentNode , neighbor}) ;
            }
            
         }
         return ; 
     }  

    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        this->timer = -1 ; 
        this->low = vi(n , -1 );
        this->tin = vi(n  , -1 );
        this->adjList = vvi(n);
        this->visited = vb(n , false );
        int m = connections.size() ;
        //  covert the connection into the adjancyList ; 
        for(int index = 0; index < m ; index++){
            int u = connections[index][0];
            int v = connections[index][1];
            //  undirected graph ;
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        
        }
        for(int index =0; index < n ; index++){
            if(visited[index]) continue ;
             trajanAlgo(index );
        }
       return this->ans ; 
    }
};