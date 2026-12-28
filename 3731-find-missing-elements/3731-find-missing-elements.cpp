
class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int n = nums.size();
        int mini = INT_MAX;
        int maxi = INT_MIN;
        vector<int> res;

        for(int i = 0; i < n; i++) {
            if(nums[i] < mini)
                mini = nums[i];

            if(nums[i] > maxi)
                maxi = nums[i];
        }

        unordered_set<int> st;

        for(int i = 0; i < n; i++) {
            st.insert(nums[i]);
        }

        for(int i = mini; i < maxi; i++) {
            if(st.count(i) == 0) {
                res.push_back(i);
            }
        }

        return res;
    }
};
