class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
          
         if(nums.empty()==true){
            return 0;
         }
          
          int maxlen=1;

          unordered_set<int>st;


          for(int i=0; i<nums.size(); i++){
                 
                 st.insert(nums[i]);
          }

          for(auto x:st){
               int len=1;
               if(st.find(x-1)==st.end()){
                     
                    while(st.find(x+1)!=st.end()){
                         len++;
                         maxlen=max(maxlen, len);
                         x=x+1;
                    }
               }
          }
          return maxlen;
    }
};