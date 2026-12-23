class Solution {
public:
    int thirdMax(vector<int>& nums) {
        set<int> s(nums.begin(), nums.end());

        vector<int> v(s.begin(), s.end());

        if(v.size() < 3)
            return v.back();

        return v[v.size() - 3];
    }
};