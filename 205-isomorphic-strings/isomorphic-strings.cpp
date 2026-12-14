class Solution {
public:
    bool isIsomorphic(string s, string t) {
            
            unordered_map<char, int>mpp1;
            unordered_map<char, int>mpp2;

            if(s.size()!=t.size()){
                return false;
            }
        // if .count() returns 1 that means that key exists in map
            for(int i=0; i<s.size(); i++){

                 char ch1=s[i];
                 char ch2=t[i];

                 if(mpp1.count(ch1)==1){
                     if(mpp1[ch1]!=ch2){
                        return false;
                     }
                 }
                 if(mpp2.count(ch2)==1){
                    if(mpp2[ch2]!=ch1){
                        return false;
                    }
                 }
                 mpp1[ch1]=ch2;
                 mpp2[ch2]=ch1;
            }
            return true;
    }
};