class Solution {
public:
    int firstMatchingIndex(string s) {
        int n= s.size();
        int i=0;
        while(i<n){
         if(s[i]!=s[n-i-1]){
            i++;
         }
         else
         return i;
        }
        return -1;
    }
};