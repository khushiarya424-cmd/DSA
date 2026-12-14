class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        // 2 7 11 15
        vector<int>res(2);
        unordered_map<int,int>mpp;

        for(int i=0; i<nums.size(); i++){
             
             int need=target-nums[i];

             if(mpp.find(need)!=mpp.end()){
                  res[0]=mpp[need];
                  res[1]=i;
             }
             mpp[nums[i]]=i;
        }
        return res;
    }
};