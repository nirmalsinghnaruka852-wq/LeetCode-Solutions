class Solution {
public:
    int minimumBuckets(string s) {
     int n = s.size() ;
     int i =0;
     int count  = 0 ;  
     while(i < n ){
     if(s[i] == '.') i++ ;
     else {
        if(i == 0  &&  i+1 < n  && s[i+1] ==  'H' || i-1 >= 0 &&  i == n-1 && s[i-1] == 'H' || s[i+1]== 'H' && s[i-1]== 'H'  ) return -1 ; 
        else if(i+1 < n &&s[i+1] == '.' ){
            count++ ;
            i= i +3  ; 
        }
        else if(i -1 >= 0  && s[i-1] == '.'){
            count++ ;
            i= i +1 ; 
        }
        else return -1 ; 
     }
     }  
     return count ;    
    }
};
