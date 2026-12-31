class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
     int comanNode = -1 ;
     int comanNode1 = -1 ;
     for(int index = 0 ; index < edges.size() ; index++){
        int u = edges[index][0];
        int v = edges[index][1];
        if(comanNode == -1 ){
           comanNode = u ;
           comanNode1 =  v ;
        }
        else if(comanNode == u || comanNode == v ){
            comanNode1 = comanNode ;
        }else{ 
            comanNode = comanNode1 ;
        }
     }
   return comanNode1 ; 

    }
};