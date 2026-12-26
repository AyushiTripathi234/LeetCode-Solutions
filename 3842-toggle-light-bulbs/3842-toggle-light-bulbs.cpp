class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n= bulbs.size();
        vector<int> res;
        unordered_map<int, int> mp;
        for(int i=0; i< n; i++){
           mp[bulbs[i]]++; 
            }
         for(auto it : mp) {
         if(it.second %2 ==1){
           res.push_back(it.first);
         }
        } 
        sort(res.begin(), res.end());
        return res;  
    }
};