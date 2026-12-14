class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

           // 1 1 1 0 0 0 1 1 1 1 1 0  k=2

        
          int maxlen=0;

          int l=0;
          int r=0;
          int n=nums.size();
          int zeroes=0;

          while(r<nums.size()){
               
               if(nums[r]==0){

                  zeroes++;
               }
               while(l<=r && r<nums.size() && zeroes>k){
                       
                       if(nums[l]==0){
                        zeroes--;
                       }
                       l++;
               }

               if(l<=r && r<n && zeroes<=k){
                maxlen=max(maxlen, r-l+1);
               }

               r++;
          }
          return maxlen;

    }
};