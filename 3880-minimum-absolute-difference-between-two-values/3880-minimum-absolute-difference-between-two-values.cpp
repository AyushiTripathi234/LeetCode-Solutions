class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums) {
       int n= nums.size();
       int mini= INT_MAX;
       int a = -1;
       int b= -1;
       for(int i=0; i<n ; i++){
        if(nums[i]==1){
           a=i;
        }
         if(nums[i]==2){
           b=i;
         }
         if(a!=-1 && b!=-1){
         int temp = abs(a-b);
         mini = min(temp,mini);
         }
       } 
       return mini==INT_MAX? -1 : mini;
    }
};