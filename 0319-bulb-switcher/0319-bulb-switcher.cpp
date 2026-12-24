class Solution {
public:
    int bulbSwitch(int n) {
       return sqrt(n);
       int count  = 0 ;
       for(int index = 1 ; index < n ; index++){
         if(index * index > n) return count ; 
         else count++ ; 
       }  
       return count ; 
    }
};