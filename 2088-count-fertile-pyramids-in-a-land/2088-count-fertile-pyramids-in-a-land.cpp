using vi = vector<int>;
using vvi = vector<vi>;  
class Solution {
public:
     vvi dp ; 
     void fun(vvi& grid){
        int n  = grid.size() ;
        int m  = grid[n-1].size() ; 
        for(int row = n-1  ; row >= 0  ; row--){
          for(int col = m -1 ; col >= 0 ; col--){
            if (grid[row][col] == 0) continue;
            int nextrow = row +1 ; 
            int child = 0 ;
            int minOne = INT_MAX; 
            for(int next = -1 ; next < 2  ; next++){
                int nextcol = col +  next ; 
              if(nextrow < 0 ||  nextrow >= n || nextcol < 0 || nextcol >= m|| grid[nextrow][nextcol] == 0  ) continue ;
                 child++ ; 
                 minOne = min(minOne , dp[nextrow][nextcol]);
            }
            if(child < 3 ||  minOne == INT_MAX) continue ;
            
            dp[row][col] = 1 +minOne;
          }
        }
        return ; 
     }

     void fun1(vvi& grid){
        int n = grid.size() ;
        int m = grid[n-1].size() ;
        for(int row = 0; row < n ; row++){
            for(int col = 0; col < m ; col++){
if (grid[row][col] == 0) continue;
               int nextrow = row -1  ; 
               int child = 0 ;
               int minOne = INT_MAX; 
               for(int next = -1 ; next < 2 ; next++){
                    int nextcol = col + next ; 
                   if(nextrow < 0 ||  nextrow >= n || nextcol < 0 || nextcol >= m|| grid[nextrow][nextcol] == 0  ) continue ;
                   child++ ; 
                   minOne = min(minOne , dp[nextrow][nextcol]);
                }
                if(child < 3 || minOne == INT_MAX) continue ;
                dp[row][col] = 1 +minOne;
            }
        }
        return ; 
     } 
     int counter(vvi& grid){
        int n = grid.size() ;
        int m = grid[n-1].size() ;
        int total = 0; 
        for(int row = 0; row < n ; row++){
            for(int col = 0; col <  m ; col++){
              total +=  dp[row][col] ;  
            }
        }
        return total ; 
     }
     int counter2(vvi& grid){
        int n = grid.size() ;
        int m = grid[n-1].size() ;
        int total = 0 ; 
        for(int row = n-1 ; row >= 0 ; row--){
          for(int col = m-1 ; col >= 0 ; col--){
             total +=  dp[row][col] ;  
          }
        }
        return total ; 
     }


    int countPyramids(vector<vector<int>>& grid) {
       int count = 0 ;   
       int n = grid.size() ;
       int m = grid[n-1].size() ; 
       dp.resize(n , vi(m , 0 ));
       fun(grid);
      int total = counter2(grid);
     dp.assign(n, vi(m, 0));
      fun1(grid);
      total += counter(grid); 
      return total ; 
    }
};
