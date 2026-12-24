class Solution {
public:
    int bulbSwitch(int n) {
        if(n == 1 )  return 1 ; 
       int count  = 0 ;
       for(int index = 1 ; index < n ; index++){
         if(index * index > n) return count ; 
         else count++ ; 
       }  
       return count ; 
    }
};