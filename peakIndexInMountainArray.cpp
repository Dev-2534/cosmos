class Solution {
public:
    int peakIndexInMountainArray(vector<int>& n) {
      int st=1,en=n.size()-2 ;
        while(en>=st){
        int mid=st+(en-st)/2;
        
        if(n[mid]>n[mid-1] && n[mid]>n[mid+1]){
            return mid;
        }else if(n[mid]>n[mid-1]){
            st=mid+1;
        }else en=mid-1;
        } 
        return -1;  
    }
};
