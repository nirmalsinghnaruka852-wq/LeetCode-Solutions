// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

//  binary search ; 


class Solution {
public:
    int firstBadVersion(int n) {
     int start = 1  ;
     int end = n  ; 
     int firstVersion = -1 ; 
     while(start <=  end ){
        int mid =  start + (end- start )/2 ;
        if(!isBadVersion(mid)) start = mid +1 ; 
        else {
            firstVersion = mid ; 
            end = mid -1  ; 
        }
     }

    return firstVersion ; 
        
    }
};