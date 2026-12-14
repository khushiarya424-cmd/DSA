class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
          // abcabcbb
          int len=0;
          int maxlen=0;
          int n=s.size();

          int l=0;
          int r=0;
          unordered_map<char, int>mpp;

          while(r<s.size()){

              while(l<=r && r<n && mpp.find(s[r])!=mpp.end()){
                        
                     
                        mpp[s[l]]--;

                            if(mpp[s[l]]<=0){
                                mpp.erase(s[l]);
                            }
                        
                        l++;
              }

              maxlen=max(maxlen, r-l+1);
              mpp[s[r]]++;
              r++;
          }
          return maxlen;
    }
};